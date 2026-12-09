#include <stdio.h>

int main() {
    double w, h, bmi;
    const double EPS = 1e-9;

    if (scanf("%lf %lf", &w, &h) != 2) {
        return 0;
    }
    double hm = h / 100.0;
    bmi = w / (hm * hm);

    if (bmi < 18.5 - EPS) {
        printf("UNDERWEIGHT\n");
    } else if (bmi < 25.0 - EPS) {
        printf("NORMAL\n");
    } else if (bmi < 30.0 - EPS) {
        printf("OVERWEIGHT\n");
    } else {
        printf("OBESE\n");
    }

    return 0;
}