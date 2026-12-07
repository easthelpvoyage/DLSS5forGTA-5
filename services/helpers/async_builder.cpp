#include <iostream>
#include <vector>

class SimpleGateway {
public:
    explicit SimpleGateway(int seed) : state_(seed) {}

    int dispatch_dispatcher(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 5) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    SimpleGateway obj(5);
    std::cout << obj.dispatch_dispatcher(5) << std::endl;
    return 0;
}
