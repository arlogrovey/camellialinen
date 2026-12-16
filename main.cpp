#include <string>
#include <vector>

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

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

extern "C" int prime_compass();
extern "C" void sable_willow();
extern "C" void eager_orbit();

int main() {
    count_zeros();
    half_value();
    parity_count();
    fibonacci_step();
    sable_willow();
    eager_orbit();
    return prime_compass();
}
