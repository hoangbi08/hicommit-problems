
#include <iostream>
using namespace std;

int main() {
    double w, h;
    cin >> w >> h;

    double bmi = w / ((h / 100.0) * (h / 100.0));

    if (bmi < 18.5) {
        cout << "UNDERWEIGHT";
    }
    else if (bmi < 25) {
        cout << "NORMAL";
    }
    else if (bmi < 30) {
        cout << "OVERWEIGHT";
    }
    else {
        cout << "OBESE";
    }

    return 0;
}
