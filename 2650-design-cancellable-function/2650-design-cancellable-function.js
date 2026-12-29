
var cancellable = function(generator) {
    let settled = false;
    let cancelCalled = false;
    let taskId = 0;

    let resolvePromise, rejectPromise;

    const promise = new Promise((resolve, reject) => {
        resolvePromise = resolve;
        rejectPromise = reject;
    });

    function run(method, value) {
        if (settled) return;

        let result;

        try {
            result = generator[method](value);
        } catch (error) {
            settled = true;
            rejectPromise(error);
            return;
        }

        if (result.done) {
            settled = true;
            resolvePromise(result.value);
            return;
        }

        const id = ++taskId;

        Promise.resolve(result.value).then(
            value => {
                if (!settled && id === taskId) {
                    run("next", value);
                }
            },
            error => {
                if (!settled && id === taskId) {
                    run("throw", error);
                }
            }
        );
    }

    run("next");

    function cancel() {
        if (settled || cancelCalled) return;

        cancelCalled = true;

        // Ignore the previously pending promise
        taskId++;

        // Throw cancellation into the generator
        run("throw", "Cancelled");
    }

    return [cancel, promise];
};
