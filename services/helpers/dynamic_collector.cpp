#include <iostream>
#include <vector>

class BatchManager {
public:
    explicit BatchManager(int seed) : state_(seed) {}

    int handle_context(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 60) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    BatchManager obj(60);
    std::cout << obj.handle_context(60) << std::endl;
    return 0;
}
