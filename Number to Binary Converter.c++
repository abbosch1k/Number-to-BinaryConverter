#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    string binary = "";
    if (num == 0) binary = "0";
    while (num > 0) {
        binary = (num % 2 ? "1" : "0") + binary;
        num /= 2;
    }

    cout << "Binary: " << binary << endl;
    return 0;
}
