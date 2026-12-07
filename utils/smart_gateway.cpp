#include <iostream>
#include <vector>

class DynamicHandler {
public:
    explicit DynamicHandler(int seed) : state_(seed) {}

    int build_registry(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 21) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    DynamicHandler obj(21);
    std::cout << obj.build_registry(21) << std::endl;
    return 0;
}
