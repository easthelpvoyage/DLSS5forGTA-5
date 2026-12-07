#include <iostream>
#include <vector>

class FastGateway {
public:
    explicit FastGateway(int seed) : state_(seed) {}

    int dispatch_manager(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 57) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    FastGateway obj(57);
    std::cout << obj.dispatch_manager(57) << std::endl;
    return 0;
}
