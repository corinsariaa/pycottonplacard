#include <string>
#include <vector>

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

extern "C" int noble_cove();
extern "C" void verdant_signal();
extern "C" void golden_prism();
extern "C" void cobalt_lantern();

int main() {
    is_prime();
    sum_squares();
    half_value();
    count_zeros();
    verdant_signal();
    golden_prism();
    cobalt_lantern();
    return noble_cove();
}
