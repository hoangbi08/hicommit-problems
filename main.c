#include <iostream>

using namespace std;

int main() {
    double w, h;
    if (!(cin >> w >> h)) return 0;

    double bmi = w / ((h / 100.0) * (h / 100.0));

    if (bmi < 18.5) {
        cout << "UNDERWEIGHT\n";
    } else if (bmi < 25.0) {
        cout << "NORMAL\n";
    } else if (bmi < 30.0) {
        cout << "OVERWEIGHT\n";
    } else {
        cout << "OBESE\n";
    }

    return 0;
}
