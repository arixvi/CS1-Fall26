/*
    CS1 - Vector Lab

    Updated by: Ari Murillo 
    Date: 11/27/2026
/
    Program: Number system converter

    The program converts decimal (unsigned int) number to binary and octol representations.
    Lab demonstrates the vector application.
*/

#include <iostream>
#include <cstdio>
#include <string>
#include <cmath>
#include <vector>
#include <cctype>
#include "../includes/num_system.hpp"

using namespace std;

int main()
{
    ull decimalNum;
    int choice;
    string octalNum, binary;
    do
    {
        clear_screen(); // #fixed# 
        cout << "Decimal, Binary, and Octal Number System Converter.\n";
        choice = menuOption();
        switch (choice)
        {
        case 1:
            // FIXME1
            cout << "Enter a positive whole decimal number: "; // #fixed# 
            cin >> decimalNum; // #fixed#
            binary = decToBin(decimalNum); // #fixed#
            printf("(%ull) base 10 = (%s) base 2\n", decimalNum, binary.c_str()); // #fixed#
            break;
        case 2:
            // FIXME2
            cout << "Enter a positive binary number: "; // #fixed#
            cin >> binary; // #fixed#
            decimalNum = binToDec(binary); // #fixed#
            printf("(%s) base 2 = (%ull) base 10\n", binary.c_str(), decimalNum); // #fixed#
            break;
        case 3:
            cout << "Enter a positive whole decimal number: ";
            cin >> decimalNum;
            octalNum = decToOct(decimalNum);
            printf("(%ull) base 10 = (%s) base 8\n", decimalNum, octalNum.c_str());
            break;
        case 4:
            cout << "Enter a positive octal number: ";
            cin >> octalNum;
            decimalNum = octToDec(octalNum);
            printf("(%s) base 8 = (%ull) base 10\n", octalNum.c_str(), decimalNum);
            break;
        case 5:
            break;
        }
        if (choice != 5)
        {
            cin.ignore();
            cout << "Enter to continue...";
            cin.get();
        }
    } while (choice != 5);
    cin.ignore();
    cout << "Good bye! Enter to quit...";
    cin.get();
    return 0;
}