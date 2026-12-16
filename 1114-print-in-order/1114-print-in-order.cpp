class Foo {
    mutex m;
    condition_variable cv;
    int x = 1;

public:
    Foo() {}

    void first(function<void()> printFirst) {
        printFirst();
        x = 2;
        cv.notify_all();
    }

    void second(function<void()> printSecond) {
        unique_lock<mutex> lock(m);
        cv.wait(lock, [&] { return x == 2; });

        printSecond();
        x = 3;
        cv.notify_all();
    }

    void third(function<void()> printThird) {
        unique_lock<mutex> lock(m);
        cv.wait(lock, [&] { return x == 3; });

        printThird();
    }
};