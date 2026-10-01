#include <iostream>
#include "lazy/utils.hpp"

std::tuple<int, int, int> Find_Max_Crossing_SubArray(std::vector<int> &a, int low, int mid, int high)
{
    int leftSum = INT_MIN, sum = 0, maxLeft;
    for (int i = mid; i >= low; i--)
    {
        sum += a[i];
        if (sum > leftSum)
        {
            leftSum = sum;
            maxLeft = i;
        }
    }
    sum = 0;
    int rightSum = INT_MIN, maxRight;
    for (int i = mid+1; i <= high; i++)
    {
        sum += a[i];
        if (sum > rightSum)
        {
            rightSum = sum;
            maxRight = i;
        }
    }
    std::tuple<int, int, int> output(maxLeft, maxRight, leftSum + rightSum);
    return output;
    
}

int main(int argc, char const *argv[])
{
    std::cout << "Hello, World\n";
    std::vector<int> A{
        13,
        -3,
        -25,
        20,
        -3,
        -16,
        -23,
        18,
        20,
        -7,
        12,
        -5,
        -22,
        15,
        -4,
        7,
    };
    display_vec(A);
    int mid = (A.size() - 1) / 2;
    std::tuple<int, int, int> res = Find_Max_Crossing_SubArray(A, 0, mid, A.size() - 1);
    out(std::get<2>(res));
    return 0;
}