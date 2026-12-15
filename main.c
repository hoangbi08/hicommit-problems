#include <stdio.h>

int main() {
    double gpa, min;
    int abs;
    
    cin >> gpa >> min >> abs;

    if (abs > 3) {
        cout << "FAIL_ATTENDANCE";
    }
    else if (min < 4.0) {
        cout << "FAIL_SUBJECT";
    }
    else if (gpa >= 8.0 && min >= 7.0) {
        cout << "EXCELLENT";
    }
    else if (gpa >= 6.5 && min >= 5.0) {
        cout << "GOOD";
    }
    else if (gpa >= 5.0 && min >= 4.0) {
        cout << "PASS";
    }
    else {
        cout << "FAIL";
    }

    return 0;
}