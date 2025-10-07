#include <cstdio>

int main()
{
    std::puts("Input A and B for calculate 'Ax + B = 0': ");
    int a = 0;
    int b = 0;
    std::scanf("%d %d", &a, &b);
    int x = -b / a;
    std::printf("Result: x = %d \n", x);
}