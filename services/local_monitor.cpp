#include <iostream>
#include <vector>

class FastRouter {
public:
    explicit FastRouter(int seed) : state_(seed) {}

    int sync_monitor(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 73) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    FastRouter obj(73);
    std::cout << obj.sync_monitor(73) << std::endl;
    return 0;
}
