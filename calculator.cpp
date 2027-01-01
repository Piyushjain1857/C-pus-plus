#include <iostream>
using namespace std;

int add(int num1, int num2);
int subtract(int num1, int num2);
int multiply(int num1, int num2);
double divide(int num1, int num2);


int main()
{
    int num1;
    int num2;

    cout << "Pl. enter first number:- ";
    cin >> num1;

    cout << "Pl. enter second number:- ";
    cin >> num2;

    cout << "1. Sum" << endl;
    cout << "2. Subtract" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "5. Exit" << endl;

    int choice;
    cout << "Pl. enter your choice:- ";
    cin >> choice;

    double T_result;

    switch (choice)
    {
    case 1:
        T_result = add(num1, num2);
        cout << "Result of addition is:- " << T_result << endl;
        break;

    case 2:
        T_result = subtract(num1, num2);
        cout << "Result of subtraction is:- " << T_result << endl;
        break;

    case 3:
        T_result = multiply(num1, num2);
        cout << "Result of multiplication is:- " << T_result << endl;
        break;

    case 4:
        T_result = divide(num1, num2);
        cout << "Result of division is:- " << T_result << endl;
        break;

    case 5:
        cout << "Program Exitted!" << endl;
        break;
    }
}

int add(int num1, int num2)
{
    int result = num1 + num2;
    return result;
}

int subtract(int num1, int num2)
{
    int result = num1 - num2;
    return result;
}

int multiply(int num1, int num2)
{
    int result = num1 * num2;
    return result;
}

double divide(int num1, int num2)
{
    double result = num1 / num2;
    return result;
}