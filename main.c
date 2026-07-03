#include <stdio.h>
#include <math.h>

int main() {
    double x1, y1, r1, x2, y2, r2;
    scanf("%lf %lf %lf %lf %lf %lf", &x1, &y1, &r1, &x2, &y2, &r2);

    double dx = x2 - x1;
    double dy = y2 - y1;
    double d = sqrt(dx * dx + dy * dy);

    const double eps = 1e-9;

    if (fabs(d) < eps && fabs(r1 - r2) < eps) {
        printf("-1\n");
    }
    else if (d > r1 + r2 + eps || d < fabs(r1 - r2) - eps) {
        printf("0\n");
    }
    else if (fabs(d - (r1 + r2)) < eps || fabs(d - fabs(r1 - r2)) < eps) {
        printf("1\n");
    }

    else {
        printf("2\n");
    }

    return 0;
}
