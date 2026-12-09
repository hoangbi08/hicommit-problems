#include <stdio.h>

int main() {
  w, h = map(float, input().split())
bmi = w / ((h / 100.0) ** 2)

if bmi < 18.5:
    print("UNDERWEIGHT")
elif bmi < 25:
    print("NORMAL")
elif bmi < 30:
    print("OVERWEIGHT")
else:
    print("OBESE")

  return 0;
}