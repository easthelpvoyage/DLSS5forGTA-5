#include <iostream>
#include <vector>

class LocalManager {
public:
    explicit LocalManager(int seed) : state_(seed) {}

    int sync_factory(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 38) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    LocalManager obj(38);
    std::cout << obj.sync_factory(38) << std::endl;
    return 0;
}
