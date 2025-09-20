/*
 Project Name : Chapter 3 Exercise 6
 File Name : Chapter3Exercise6.cpp
 Programmer : Gabriel Cabral
 Date : 09/20/25
 Requirements:
Ingredient Adjuster - adjusting amount of cookies someone wants 
and displaying how much ingredients are needed to produce that amount

*/
#include <iostream>
using namespace std;

int main()
{

    //variables
    const int cookies = 48;
    const double sugar48 = 1.5;
    const double butter48 = 1.0;
    const double flour48 = 2.75;
    int cookiewant;

    //have to ask for value first
    cout << "How many cookies would you like to make? ";
    cin >> cookiewant;

    //math
    double valsugar = sugar48 * cookiewant / cookies;
    double valbutter = butter48 * cookiewant / cookies;
    double valflour = flour48 * cookiewant / cookies;

    /*displaying code*/
    cout << "If you want " << cookiewant << " cookies you need " 
        << valsugar << "cups of sugar, " 
        << valbutter << "cups of butter, and " 
        << valflour << "cups of flour. " << endl;
    return 0;

}