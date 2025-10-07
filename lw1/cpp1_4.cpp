#include <cstdio>
#include <cmath>

int main()
{
    std::puts("Input A, B and C for calculate 'ax^2+bx+c=0': ");
    float a = 0;
    float b = 0;
    float c = 0;
    std::scanf("%f %f %f", &a, &b, &c);
    float discr = b * b - 4 * a * c;
    float x = 0;
    if (a == 0 && b == 0 && c == 0) {
        std::printf("Not a quadratic equation. Any root valid");
        return 0;
    }
    if (a == 0) {
        float x = -c / b;
        std::printf("Result linear: x = %f \n", x);
        return 0;
    }
    if (discr > 0) {
        float x1 = (-b + std::sqrt(discr)) / (2 * a);
        float x2 = (-b - std::sqrt(discr)) / (2 * a);
        std::printf("Two real roots: x1 = %f, x2 = %f\n", x1, x2);
        return 0;
    }
    if (discr == 0) {
        float x = -b / (2 * a);
        std::printf("One real root: x = %f\n", x);
        return 0;
    }
    else {
        std::printf("Discriminant < 0");
    }
}