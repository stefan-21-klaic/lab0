/*This file contains the program assigned for the class comp119  lab 0
Author: Stefan Klaic 02/09/2026*/

#include <iostream>
using namespace std;


const double pi = 3.14159;
void showmenu();
double sumtwonumbers(double numa, double numb);
double areaofcircle(double radius);
double circumferenceOfCircle(double rad);
double priceincludingvat(double price, int vat);

int main()
{
    int choice, tax;
    double num1, num2, sumres, R, area, circum, pr, fprice;
    showmenu();
    cin >> choice;
    while (choice < 0 || choice>4) {                                //invalid input check
        cerr << "Invalid input,input a valid choice:" << endl;
        showmenu();
        cin >> choice;
    }

    do {
        switch (choice) {

        case 1:
            cout << "Input the first number:" << endl;
            cin >> num1;
            cout << "Input the second number:" << endl;
            cin >> num2;
            sumres = sumtwonumbers(num1, num2);
            cout << "The result is: " << sumres << endl;
            break;

        case 2:
            cout << "Input the radius of the circle" << endl;
            cin >> R;
            while (R < 0) {
                cerr << "Invalid radius input,a radius cannot be negative,please input a correct radius" << endl;
                cin >> R;
            }
            area = areaofcircle(R);
            cout << "The area of the circle is: " << area << endl;
            break;

        case 3:
            cout << "Input the radius of the circle" << endl;
            cin >> R;
            while (R < 0) {
                cerr << "Invalid radius input,a radius cannot be negative,please input a correct radius" << endl;
                cin >> R;
            }
            circum = circumferenceOfCircle(R);
            cout << "The circumference of the circle is: " << circum << endl;
            break;

        case 4:
            cout << "Input the price without vat" << endl;
            cin >> pr;
            while (pr < 0) {
                cerr << "Invalid input, the price cannot be negative,Input a correct price:" << endl;
                cin >> pr;
            }
            cout << "Input the vat:" << endl;
            cin >> tax;
            while (tax < 0) {
                cerr << "Invalid input, the vat cannot be negative,Input a correct vat:" << endl;
                cin >> tax;
            }
            fprice = priceincludingvat(pr, tax);
            cout << "The price with vat is: " << fprice << endl;
            break;

        }
        if (choice != 0) {                              //if the user inputs exit as their first choice the program will not ask for another choice
            showmenu();
            cin >> choice;
            while (choice < 0 || choice>4) {                            //invalid input check
                cerr << "Invalid input,input a valid choice:" << endl;
                showmenu();
                cin >> choice;
            }
        }

    } while (choice != 0);
    return 0;
}
// Displays the choice menu
void showmenu() {
    cout << "I am the showmenu function" << endl;
    cout << "0) Exit" << endl;
    cout << "1) Sum two numbers" << endl;
    cout << "2) Calculate area of a circle" << endl;
    cout << "3) Calculate circumference of a circle" << endl;
    cout << "4) Calculate price with VAT" << endl;
    cout << "Enter your option:" << endl;
}
// Calculates and returns the sum of two  given numbers
double sumtwonumbers(double numa, double numb) {
    double result;
    cout << "I am the sumtwonumbers function" << endl;
    result = numa + numb;
    return result;
}
// Calculates and returns the area of a circle with a given radius
double areaofcircle(double radius) {
    double area;
    cout << "I am the areaofcircle function" << endl;
    area = pi * radius * radius;
    return area;
}
// Calculates and returns the circumference of a circle with a given radius
double circumferenceOfCircle(double rad) {
    double circ;
    cout << " I am the circumferenceOfCircle function" << endl;
    circ = 2 * pi * rad;
    return circ;
}
// Calculates  and returns the price including vat when given the original price and vat
double priceincludingvat(double price, int vat) {
    double finprice;
    cout << " I am the priceincludingvat function" << endl;
    finprice = price + (price * (vat / 100.0));
    return finprice;
}