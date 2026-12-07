#include <iostream>
#include <vector>

class RemoteManager {
public:
    explicit RemoteManager(int seed) : state_(seed) {}

    int render_scheduler(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 81) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    RemoteManager obj(81);
    std::cout << obj.render_scheduler(81) << std::endl;
    return 0;
}
