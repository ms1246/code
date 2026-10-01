#include "lazy/utils.hpp"

int main(int argc, char const *argv[])
{
    int x = 4;
    int y = 1;
    out((++x)+++y);
    return 0;
}