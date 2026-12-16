
class DiningPhilosophers {
private:
    mutex m;

public:
    DiningPhilosophers() {}

    void wantsToEat(int philosopher,
                    function<void()> pickLeftFork,
                    function<void()> pickRightFork,
                    function<void()> eat,
                    function<void()> putLeftFork,
                    function<void()> putRightFork) {

        lock_guard<mutex> lock(m);

        pickLeftFork();
        pickRightFork();

        eat();

        putLeftFork();
        putRightFork();
    }
};
