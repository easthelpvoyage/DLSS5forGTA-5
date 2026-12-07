#include <iostream>
#include <vector>

class SmartCollector {
public:
    explicit SmartCollector(int seed) : state_(seed) {}

    int fetch_provider(int count) {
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
    SmartCollector obj(57);
    std::cout << obj.fetch_provider(57) << std::endl;
    return 0;
}
