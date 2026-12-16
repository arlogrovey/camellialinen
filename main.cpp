#include <string>
#include <vector>

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

extern "C" int prime_compass();
extern "C" void sable_willow();
extern "C" void eager_orbit();

int main() {
    parity_count();
    sable_willow();
    eager_orbit();
    return prime_compass();
    return prime_compass();
    return prime_compass();
}
