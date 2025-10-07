#include <cstdio>

int main()
{
    std::puts("Input A and B for calculate 'Ax + B = 0': ");
    float a = 0;
    float b = 0;
    std::scanf("%f %f", &a, &b);
    float x = -b / a;
    std::printf("Result: x = %f \n", x);
}