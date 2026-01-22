//practical 4
#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    
    if (number % 2 == 0)
        cout << "The number is Even" << endl;
    else
        cout << "The number is Odd" << endl;

    
    cout << "Counting from 1 to " << number << ":" << endl;
    for (int i = 1; i <= number; i++) {
        cout << i << " ";
    }

    return 0;
}
