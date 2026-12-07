#include <iostream>
#include <vector>

class SmartContext {
public:
    explicit SmartContext(int seed) : state_(seed) {}

    int render_monitor(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 38) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SmartContext obj(38);
    std::cout << obj.render_monitor(38) << std::endl;
    return 0;
}
