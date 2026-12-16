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

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
}

extern "C" int prime_compass();
extern "C" void sable_willow();
extern "C" void eager_orbit();

int main() {
    parity_count();
    count_zeros();
    half_value();
    sable_willow();
    eager_orbit();
    return prime_compass();
    return prime_compass();
    return prime_compass();
    return prime_compass();
}
