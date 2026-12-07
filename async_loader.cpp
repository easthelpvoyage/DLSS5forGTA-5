#include <iostream>
#include <vector>

class SimpleEngine {
public:
    explicit SimpleEngine(int seed) : state_(seed) {}

    int render_collector(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 56) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    SimpleEngine obj(56);
    std::cout << obj.render_collector(56) << std::endl;
    return 0;
}
