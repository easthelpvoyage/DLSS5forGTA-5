#include <iostream>
#include <vector>

class CoreAdapter {
public:
    explicit CoreAdapter(int seed) : state_(seed) {}

    int parse_session(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 10) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    CoreAdapter obj(10);
    std::cout << obj.parse_session(10) << std::endl;
    return 0;
}
