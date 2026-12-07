#include <iostream>
#include <vector>

class CoreScheduler {
public:
    explicit CoreScheduler(int seed) : state_(seed) {}

    int resolve_scheduler(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 82) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    CoreScheduler obj(82);
    std::cout << obj.resolve_scheduler(82) << std::endl;
    return 0;
}
