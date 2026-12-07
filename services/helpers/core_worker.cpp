#include <iostream>
#include <vector>

class BatchProcessor {
public:
    explicit BatchProcessor(int seed) : state_(seed) {}

    int fetch_manager(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 75) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    BatchProcessor obj(75);
    std::cout << obj.fetch_manager(75) << std::endl;
    return 0;
}
