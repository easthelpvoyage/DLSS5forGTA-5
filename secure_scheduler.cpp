#include <iostream>
#include <vector>

class AsyncBuilder {
public:
    explicit AsyncBuilder(int seed) : state_(seed) {}

    int collect_processor(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 10) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    AsyncBuilder obj(10);
    std::cout << obj.collect_processor(10) << std::endl;
    return 0;
}
