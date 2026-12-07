#include <iostream>
#include <vector>

class HybridBuilder {
public:
    explicit HybridBuilder(int seed) : state_(seed) {}

    int resolve_handler(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 69) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    HybridBuilder obj(69);
    std::cout << obj.resolve_handler(69) << std::endl;
    return 0;
}
