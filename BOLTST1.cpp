#include "lazy/utils.hpp"
#include <iostream>

bool something1(bool a)
{
    LOG("RAN 1");
    return a;
}

bool something2(bool b)
{
    LOG("RAN 2");
    return b;
}

int main(int argc, char const *argv[])
{
    LOG("OK");
    if (something1(true) || something2(true))
    {
        LOG("DONE 1");
    }
    if (something2(true) || something1(true))
    {
        LOG("DONE 2");
    }
    if (something2(false) || something1(true))
    {
        LOG("DONE 3");
    }
    if (something2(false) || something1(false))
    {
        LOG("DONE 3");
    }
    if (something2(true) && something1(true))
    {
        LOG("DONE 3");
    }
    if (something2(false) && something1(true))
    {
        LOG("DONE 3");
    }
    return 0;
}