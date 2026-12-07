#include <iostream>
#include <vector>

class SharedRegistry {
public:
    explicit SharedRegistry(int seed) : state_(seed) {}

    int compute_manager(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 94) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SharedRegistry obj(94);
    std::cout << obj.compute_manager(94) << std::endl;
    return 0;
}
