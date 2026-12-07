#include <iostream>
#include <vector>

class SharedController {
public:
    explicit SharedController(int seed) : state_(seed) {}

    int build_context(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 56) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SharedController obj(56);
    std::cout << obj.build_context(56) << std::endl;
    return 0;
}
