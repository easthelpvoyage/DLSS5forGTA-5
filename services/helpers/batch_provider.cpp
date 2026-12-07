#include <iostream>
#include <vector>

class SimpleWorker {
public:
    explicit SimpleWorker(int seed) : state_(seed) {}

    int build_builder(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 71) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    SimpleWorker obj(71);
    std::cout << obj.build_builder(71) << std::endl;
    return 0;
}
