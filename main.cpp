#include <iostream>
using namespace std;

//problem 1
// float product(float a, float b) {
//     return a * b;
// }
//
// int main() {
//     float a, b;
//     cin >> a >> b;
//     cout << product(a, b) << endl;
// }

//problem 2
// float acceleration(float v1, float v2, float t) {
//     return (v2-v1)/t;
// }
// int main() {
//     float v1, v2, t;
//     cout << "Please enter initial and final velocity (m/s) and time taken: ";
//     cin >> v1 >> v2 >> t;
//     cout << "Acceleration: " << acceleration(v1, v2, t) << " m/s^2" << endl;
// }

//problem 3
// void fun(double radius) {
//     double circumference = 2 * M_PI * radius;
//     double area = M_PI * radius * radius;
//     cout << "The circumference of the circle is " << circumference << " and the area is " << area << endl;
// }
// int main() {
//     double radius;
//     cin >> radius;
//     fun(radius);
// }

//problem 5
// void swapInt(int a, int b) {
//     cout << "After: " << a << " " << b << endl;
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << "Before: " << x << " " << y << endl;
//     swapInt(y, x);
// }

//problem 6
// int factorial(int n) {
//     int i = 1;
//     int result = 1;
//     while (i <= n) {
//         result *= i;
//         i++;
//     }
//     return result;
// }
// int main() {
//     int x;
//     cin >> x;
//     cout << factorial(x) << endl;
// }

//problem 7
// int gcd(int a, int b) {
//     if (b == 0) {
//         return a;
//     }
//     else {
//         return gcd(b, a % b);
//     }
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << "GCD of "<< x << " and " << y << " is: " << gcd(x, y) << endl;
// }

//problem 8
// void maxFinder(int a, int b, int c) {
//     if (a > b && a > c) {cout << "Maximum: " << a<< endl;}
//     else if (b > a && b > c) {cout << "Maximum: " << b<< endl;}
//     else if (c > a && c > b) {cout << "Maximum: " << c<< endl;}
//     else {cout << "bruh"<< endl;}
// }
// void minFinder(int a, int b, int c) {
//     if (a < b && a < c) {cout << "Minimum: " << a<< endl;}
//     else if (b < a && b < c) {cout << "Minimum: " << b<< endl;}
//     else if (c < a && c < b) {cout << "Minimum: " << c << endl;}
//     else {cout << "bruh"<< endl;}
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     maxFinder(a, b, c);
//     minFinder(a, b, c);
// }

//problem 9
// int sum(int a, int b) {
//     return a + b;
// }
// int subtract(int a, int b) {
//     return a - b;
// }
// int product(int a, int b) {
//     return a * b;
// }
// float division(float a, float b) {
//     return a / b;
// }
// int main() {
//     cout << "Input two integers: ";
//     int a, b;
//     cin >> a >> b;
//     cout << "Sum: "<< sum(a, b) << endl;
//     cout << "Difference: " << subtract(a, b) << endl;
//     cout << "Product: "<<product(a, b) << endl;
//     cout << "Quotient: "<<division(a, b) << endl;
// }

//problem 10
// int getTriangularNumber(int m) {
//      return (m*(m+1))/2;
// }
// int main() {
//      for (int i = 1; i <= 75; i+=5) {
//           cout << getTriangularNumber(i) << " " << getTriangularNumber(i+1) << " " << getTriangularNumber(i+2) << " " << getTriangularNumber(i+3) << " " << getTriangularNumber(i+4) << endl;
//      }
// }

//problem 11
// void displayEven(int number) {
//     if (number == 0) {
//         cout << 0 << endl;
//     }
//     int tempNumber = number;
//
//     while (tempNumber > 0) {
//         int digit = tempNumber % 10;
//         if (digit % 2 == 0) {
//             cout << digit << " ";
//         }
//         tempNumber /= 10;
//     }
// }
// int main() {
//     int number;
//     cin >> number;
//     cout << "Even digits in number are: ";
//     displayEven(number);
// }

//problem 12
// int cubeOfDigits(int number) {
//     if (number == 0) {
//         cout << 0 << endl;
//     }
//     int tempNumber = number;
//     int sum = 0;
//     while (tempNumber > 0) {
//         int digit = tempNumber % 10;
//         sum += digit*digit*digit;
//         tempNumber /= 10;
//     }
//     return sum;
// }
// void isArmstrong(int sum, int number) {
//     if (sum == number) {
//         cout << number <<" is an Armstrong number."<< endl;
//     }
//     else {
//         cout << number <<" is not an Armstrong number."<< endl;
//     }
// }
// int main() {
//     int number;
//     cin >> number;
//     isArmstrong(cubeOfDigits(number), number);
// }

//problem 13
// int numberOfDaysInFeb(int year) {
//     if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {return 29;}
//     else return 28;
// }
// int main() {
//     for (int year = 1983; year <= 1985; year++) {
//         cout << year << " has "<< numberOfDaysInFeb(year) << " days in February." << endl;
//     }
// }

//problem 14
// #include <cmath>
// double futureInvestmentValue(double investmentAmount, double monthlyIRate, int years);
// int main() {
//     cout << "Enter your current investment value, monthly interest rate, and number of years: ";
//     double investmentAmount, monthlyIRate;
//     int years;
//     cin >> investmentAmount >> monthlyIRate >> years;
//     cout << "Future values for each year are: "<<endl;
//     for (int i = 1; i <= years; i++) {
//         cout << futureInvestmentValue(investmentAmount, monthlyIRate, i) << endl;
//     }
// }
// double futureInvestmentValue(double investmentAmount, double monthlyIRate, int years) {
//     double futureInvestment = 0;
//     futureInvestment = investmentAmount * pow(1+(monthlyIRate/100), years*12);
//     return futureInvestment;
// }

//problem 15
// #include <iostream>
// using namespace std;
// void displaySortedNumber(double a, double b, double c){
//     if (a < b && a < c) {
//         cout << a << " ";
//         if (b < c) {
//             cout << b << " " << c;
//         }
//         else {
//             cout << c << " " << b;
//         }
//     }
//     else if (b < a && b < c) {
//         cout << b << " ";
//         if (a < c) {
//             cout << a << " " << c;
//         }
//         else {
//             cout << c << " " << a;
//         }
//     }
//     else if (c < a && c < b) {
//         cout << c << " ";
//         if (a < b) {
//             cout << a << " " << b;
//         }
//         else {
//             cout << b << " " << a;
//         }
//     }
// }
// int main() {
//     displaySortedNumber(30.0,20.1,40.2);
//     return 0;
// }

//problem 21
