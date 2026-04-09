#include <iostream>

double power(double base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}

double calc_G_n(int n, double r) {
    if (n == 0) return 1;
    return power(r, n) + calc_G_n(n - 1, r);
}

int main() {
    int n;
    double r;
    
    std::cout << "n (Soru 4): ";
    std::cin >> n;
    std::cout << "r (Soru 4): ";
    std::cin >> r;
    
    std::cout << calc_G_n(n, r) << std::endl;
    
    return 0;
}
