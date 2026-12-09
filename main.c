#include <stdio.h>

int main() {
    double d;
    if (scanf("%lf", &d) != 1) {
        return 0;
    }

    double tien = 0.0;

    if (d <= 1.0) {
        tien = d * 15000.0;
    } else if (d <= 5.0) {
        tien = 15000.0 + (d - 1.0) * 13000.0;
    } else {
        tien = 15000.0 + 4.0 * 13000.0 + (d - 5.0) * 11000.0;
    }

    long long ket_qua = (long long)(tien + 0.5);
    printf("%lld\n", ket_qua);

    return 0;
}