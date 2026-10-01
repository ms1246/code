#include <iostream>
#include "lazy/utils.hpp"

/*
Returns maxLeft, maxRight, sum
*/
std::tuple<int, int, int> Find_Max_Crossing_SubArray(const std::vector<int> &a, int low, int mid, int high)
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
    for (int i = mid + 1; i <= high; i++)
    {
        sum += a[i];
        if (sum > rightSum)
        {
            rightSum = sum;
            maxRight = i;
        }
    }
    return std::tuple<int, int, int>(maxLeft, maxRight, leftSum + rightSum);
}

/*
Returns low, high, sum
*/
std::tuple<int, int, int> Find_Max_SubArray(const std::vector<int> &a, int low, int high)
{
    if (low == high)
    {
        return std::tuple<int, int, int>(low, high, a[low]);
    }
    int mid = (low + high) / 2;

    auto [leftLow, leftHigh, leftSum] = Find_Max_SubArray(a, low, mid);
    auto [rightLow, rightHigh, rightSum] = Find_Max_SubArray(a, mid + 1, high);
    auto [crossLow, crossHigh, crossSum] = Find_Max_Crossing_SubArray(a, low, mid, high);

    if (leftSum >= rightSum && leftSum >= crossSum)
    {
        return std::tuple<int, int, int>(leftLow, leftHigh, leftSum);
    }
    else if (rightSum >= leftSum && rightSum >= crossSum)
    {
        return std::tuple<int, int, int>(rightLow, rightHigh, rightSum);
    }
    return std::tuple<int, int, int>(crossLow, crossHigh, crossSum);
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
    auto [low, high, sum] = Find_Max_SubArray(A, 0, A.size() - 1);
    out(sum);
    return 0;
}