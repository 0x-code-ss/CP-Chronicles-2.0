#include <stdio.h>

int main() {
    double a, b, c, d;
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    double p = a / b;
    double q = c / d;
    double ans = p / (1.0 - (1.0 - p) * (1.0 - q));

    printf("%.12f\n", ans);
    return 0;
}
