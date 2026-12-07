#include <iostream>
#include <vector>

class SimpleHandler {
public:
    explicit SimpleHandler(int seed) : state_(seed) {}

    int encode_context(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 16) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    SimpleHandler obj(16);
    std::cout << obj.encode_context(16) << std::endl;
    return 0;
}
