#include <iostream>
#include "lazy/utils.hpp"
int main(int argc, char const *argv[])
{
    int m, n;
    out("Enter 2 numbers m, n");
    std::cin >> m >> n;
    int r = n;
    std::cout << m << ", " << n << std::endl;
    r = m%n;
    while(r >= 0 && r < n){
        r = m%n;
        m = n;
        n = r;
    }

    out(n);

    return 0;
}