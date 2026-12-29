var flat = function(arr, n) {
    let result = [];

    function flatten(array, depth) {
        for (let i = 0; i < array.length; i++) {
            if (Array.isArray(array[i]) && depth > 0) {
                flatten(array[i], depth - 1);
            } else {
                result.push(array[i]);
            }
        }
    }

    flatten(arr, n);

    return result;
};