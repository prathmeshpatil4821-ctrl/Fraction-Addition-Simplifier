#include <iostream>
#include <numeric>

int main() {
    long long a, b, c, d;
    if (!(std::cin >> a >> b >> c >> d) ||
        a < -1000000 || a > 1000000 || c < -1000000 || c > 1000000 ||
        b < 1 || b > 1000000 || d < 1 || d > 1000000) {
        std::cout << "Invalid input\n";
        return 1;
    }
    long long numerator = a * d + c * b;
    long long denominator = b * d;
    long long divisor = std::gcd(numerator, denominator);
    std::cout << "Sum: " << numerator / divisor << "/"
              << denominator / divisor << "\n";
}
