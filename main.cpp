#include <iostream>
using namespace std;

// int main() {
//     double price;
//     double discount;
//     cout << "Enter the price of the item: ";
//     cin >> price;
//     discount = price*0.1;
//     cout << "The discount is: " << discount << endl;
//     cout << "The discounted price is: " << price - discount << endl;
// }

// int main(){
//     char a='ab';
//     cout << "The character is: " << a << endl;
// }

// int main()
// {
//     // cout << "Hello, World!" << endl;
//     string name;
//     cout << "Pl. Enter Your Name:-";
//     cin >> name;
//     cout << "Hello, " << name << "!" << endl;
// }

// int main()
// {
//     int num1, num2;
//     cout << "Enter two integers: ";
//     cin >> num1 >> num2;

//     // Calculate sum
//     int sum = num1 + num2;
//     cout << "Sum: " << sum << endl;

//     // Calculate difference
//     int difference = num1 - num2;
//     cout << "Difference: " << difference << endl;

//     // Calculate product
//     int product = num1 * num2;
//     cout << "Product: " << product << endl;

//     // Calculate quotient
//     if (num2 != 0) {
//         double quotient = static_cast<double>(num1) / num2;
//         cout << "Quotient: " << quotient << endl;
//     } else {
//         cout << "Cannot divide by zero!" << endl;
//     }

//     return 0;
// }

int main()
{
    int age;
    cout << "Enter your age: ";
    cin >> age;

    if (age < 18){
        cout << "You are a minor." << endl;
    } else if (age >= 18 && age < 65) {
        cout << "You are an adult." << endl;
    } else {
        cout << "You are a senior citizen." << endl;
    }
}