
#include <semaphore>

class FooBar {
private:
    int n;
    counting_semaphore<1> fooSem{1};
    counting_semaphore<1> barSem{0};

public:
    FooBar(int n) {
        this->n = n;
    }

    void foo(function<void()> printFoo) {
        for (int i = 0; i < n; i++) {
            fooSem.acquire();
            printFoo();
            barSem.release();
        }
    }

    void bar(function<void()> printBar) {
        for (int i = 0; i < n; i++) {
            barSem.acquire();
            printBar();
            fooSem.release();
        }
    }
};
