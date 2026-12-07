#include <iostream>
#include <vector>

class DynamicProvider {
public:
    explicit DynamicProvider(int seed) : state_(seed) {}

    int render_engine(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 56) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    DynamicProvider obj(56);
    std::cout << obj.render_engine(56) << std::endl;
    return 0;
}
