#include <iostream>
#include "lazy/utils.hpp"

void display_matrix(int *mat, int row, int col)
{
    for (size_t i = 0; i < row; i++)
    {
        for (size_t j = 0; j < col; j++)
        {
            out((mat[i * col + j]), " ");
        }
        pnl(); // print new line
    }
}


int main(int argc, char const *argv[])
{
    int A[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
    };
    int B[3][3] = {
        {1, 0, 0},
        {0, 1, 0},
        {0, 0, 1},
    };
    display_matrix((int*)A, 3, 3);
    pnl();
    display_matrix((int*)B, 3, 3);
    return 0;
}