#include <iostream>
#include <math.h>
using namespace std;

// //problem1
// int product(int a, int b) {
//     int sum=a*b;
//     return sum;
// }
// int main() {
//     cout<<product(9,3)<<endl;
// }

// //problem 2
// int linearAcc(int x, int y, int t) {
//     int a=(y-x)/t;
//     return a;
// }
// int main() {
//     cout<<linearAcc(2,5,3);
// }



// //problem 3
// //circumference 2*3.14*r
// //area 3.14*r*r
// int fun (int radius) {
//     int circumference= radius*2*M_PI;
//     return circumference;
// }
// int fun2 (int radius) {
//     double area= M_PI*radius*radius;
//     return area;
// }
//
// int main() {
//     cout<<fun(10)<<endl;
//     cout<<fun2(20)<<endl;
// }


// //problem 4
// int fun (int a, int b) {
//     return a*b;
// }
// int fun (int a, int b, double perimetr) {
//     return 2*(a+b);
// }
// int main() {
//     cout<<"Area "<<"="<<fun(2,3 )<<endl;
//     cout<<"Perimetr "<<"="<<fun(3,2, true)<<endl;
// }


// //problem 5
// void swapNumbers(int &x, int &y) {
//     x= x+y;
//     y= x-y;
//     x=x-y;
// }
// int main() {
//     int a, b;
//     cin>>a>>b;
//
//     swapNumbers(a,b);
//     cout<<"After swap:"<<a<<" "<<b<<endl;
//     return 0;
// }

// //problem 6
// int Factorial(int n=1) {
//     int fact= 1;
//     for (int i=1; i<=n; i++) {
//         fact = fact * i;
//     }
//     return fact;
// }
// int main() {
//     int num;
//     cin>>num;
//     cout<<Factorial(num)<<endl;
//     cout<<"Default Factorial is "<<Factorial()<<endl;
// }


// //problem 7(8)
// int number(int a, int b, int c) {
//     int maximum=a;
//     if (b>maximum && b>c) return b;
//     else if (c>maximum) return c;
//     else return maximum;
// }
// int number2(int a, int b, int c) {
//     int minimum=a;
//     if (b<minimum && b<c) return b;
//     else if (c<minimum) return c;
//     else return minimum;
// }
// int main() {
//     cout<<"Maximum number is "<<number(23,19,13)<<endl;
//     cout<<"Minimum number is "<<number2(23,19,13)<<endl;
// }

// //problem 8(9)
// void calc() {
//     cout<<"Mini calculator:)";
// }
// double addition(int a, int b) {
//     return a + b;
// }
// double subtraction(int a, int b) {
//     return a - b;
// }
// double multiplication(int a, int b) {
//     return a * b;
// }
// double division(int a, int b) {
//     if (b!=0) return a / b;
//     else
//         cout<<"Cannot divide by zero";
// }
// int main() {
//     calc();
//     int a, b;
//     char amal='+'; '-'; '*'; '/';
//     cout<<endl<<"Enter the two numbers: ";
//     cin>>a>>b;
//     cout<<"Enter the amal: ";
//     cin>>amal;
//     if (amal=='+') {
//         cout<<addition(a,b);
//     }
//     else if (amal=='-') {
//     else if (amal=='*') {
//         cout<<multiplication(a,b);
//         cout<<subtraction(a,b);
//     }
//     }
//     else if (amal=='/') {
//         cout<<division(a,b);
//     }
// }

// //problem 9(11)
// void displayEven(int number) {
//     while (number>0) {
//         int digit = number%10;
//         if (digit%2==0) {
//             cout<<digit<<" ";
//         }
//         number=number/10;
//     }
// }
// int main() {
//     displayEven(23456);
// }

// //problem 10(12)
// int cubeOfDigits(int number) {
//     int sum=0;
//     while (number>0){
//         int digit= number%10;
//         sum=sum+(digit*digit*digit);
//         number=number/10;
//     }
//     return sum;
// }
// void Armstrong(int sum, int number) {
//     if (sum==number) {
//         cout<<number<<" is Armstrong"<<endl;
//     }
//     else {
//         cout<<number<<" is not Armstrong"<<endl;
//     }
//
// }
// int main() {
//     int number;
//     cin>>number;
//     cout<<cubeOfDigits(number)<<endl;
//     int sum=cubeOfDigits(number);
//     Armstrong(sum, number);
// }

// //problem 11 (13)
// int numberOfDaysInFebruary(int year) {
//     if ((year%4==0 && year%100!=0) || (year%400==0))
//         return 29;
//     else
//         return 28;
// }
// int main() {
//     for (int year=1983; year<=1985; year++){
//         cout<< "Year" <<year<<":"<<numberOfDaysInFebruary(year)<<endl;
//     }
//     return 0;
// }

// //problem 12(16)
// void printMatrix(int n) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout<< rand()%1001;
//         }
//     } cout<<endl;
// }
// int main() {
//     int n;
//     cin>>n;
//     printMatrix(n);
// }

