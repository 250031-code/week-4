#include <iostream>
using namespace std;

int main() {
    //problem1
    /*
    int x;
    cout << "Enter a number: ";
    cin >> x;

    if (x > 0) {
        cout << x << " is a positive number";
    }

    else if (cin.fail()) {
        cout << "Not a valid number";
    }
    else {
        cout << x << " is a negative number";
    }
    */


    //problem2
    /*
    int a;
    cout << "Enter a number: ";
    cin >> a;

    int remainder = a % 2;
    if (remainder == 0) {
        cout << "This number is even";
    }
    else {
        cout <<"This number is odd";
    }*/

    //problem 3
    /*float num1;
    cout << "Enter the first number: ";
    cin >> num1;

    float num2;
    cout << "Enter the second number: ";
    cin >> num2;

    if (num1 > num2) {
        cout << num1 << " is the biggest number";
    }
    else {
        cout << num2 << " is the biggest number";
    }
    */



    //problem 4
    /*
    float number1;
    float number2;
    float number3;
    cout << "Enter 3 numbers: " << endl;
    cin >> number1 >> number2 >> number3;

    float max;

    if (number1 > number2) {
        if (number1 > number3) {
            max = number1;
        }
        else {
            max = number3;
        }
    }
    else if (number2 > number3) {
        if (number2 > number1) {
            max = number2;
        }
        else {
            max = number1;
        }
    }
    else {
        max = number2;
    }

    cout << max << endl;
    */



    //problem 5
    /*
    int year;
    cout << "Enter the year: " << endl;
    cin >> year;

    if (year % 4 == 0) {
        cout << year << " is a leap year";
    }
    else {
        cout << year << " is not a leap";
    }
    */


    //problem 6
    /*
    double mark;
    cout << "Enter you mark";
    cin >> mark;

    if (mark > 50) {
        cout << "You passed";
    }
    else {
        cout << "You failed";
    }
    */



    //problem 7
    /*
    double num_1;
    cout << "Enter a number";
    cin >> num_1;

    if (num_1 > 0) {
        cout << num_1 << " is positive";
    }
    else if (num_1 == 0) {
        cout << "Zero" << endl;
    }
    else {
        cout << num_1 << " is negative";
    }
    */



    //problem 8
    /*
    double e;
    cout << "Enter a number";
    cin >> e;

    if (e < 0) {
        e = - e;
    }

    else {
        e = e;
    }
    cout << e << endl;
    */


    //problem 12
    /*
    int studentmark;
    cout << "Enter the mark";
    cin >> studentmark;

    if (90 <= studentmark && studentmark <= 100) {
        cout << "A";
    }
    else if (80 <= studentmark && studentmark < 90) {
        cout << "B";
    }
    else if (70 <= studentmark && studentmark < 80) {
        cout << "C";
    }
    else if (60 <= studentmark && studentmark < 70) {
        cout << "D";
    }
    else {
        cout << "F";
    }
    */



    //problem 16
    /*
    int o;
    cout << "Enter an integer number: ";
    cin >> o;

    if (o % 3 == 0 and o % 5 == 0) {
        cout << "Divisible by both" << endl;
    }
    else {
        cout << "Not divisible by both" << endl;
    }
    */


    //problem 20
    //int b;
    //int c;
    //cout << "Enter two numbers";
    //cin >> b >> c;

    //int result = b % c;
    //cout << result;

    /*
    int a;
    cout << "Enter a number";
    cin >> a;

    if (a % 2 == 0) {
        cout << "The number is even";
    }
    else {
        cout << " the number is odd";
    }
    */


    return 0;
}