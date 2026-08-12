#include <iostream>

long long fib(int n) {
    if (n <= 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    long long F2 = 0; 
    long long F1 = 1; 
    long long a = 0;
    for (int i = 2; i <= n; ++i) {
        a = F1 + F2; 
        F2 = F1;         
        F1 = a;         
    }
    return a;
}
int main() {
    int n;
    std::cin >> n;
    std::cout << fib(n) << "\n";
    return 0;
}
