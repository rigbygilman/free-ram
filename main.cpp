#include <iostream>
#include <cstdlib>

int main() {
    const size_t ONE_GB = 1024ULL * 1024 * 1024;

    while (true) {
        void* p = std::malloc(ONE_GB);
    }

    return 0;
}
