#include <iostream>
#include <vector>

class SharedCollector {
public:
    explicit SharedCollector(int seed) : state_(seed) {}

    int dispatch_client(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 7) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    SharedCollector obj(7);
    std::cout << obj.dispatch_client(7) << std::endl;
    return 0;
}
