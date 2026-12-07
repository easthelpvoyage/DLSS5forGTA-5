#include <iostream>
#include <vector>

class SmartBuffer {
public:
    explicit SmartBuffer(int seed) : state_(seed) {}

    int build_worker(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 36) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    SmartBuffer obj(36);
    std::cout << obj.build_worker(36) << std::endl;
    return 0;
}
