#include <iostream>
#include <cmath>
using namespace std;

bool is_prime(int number) {
    if (number <= 1)
        return false;
    if (number == 2)
    return true;
    if (number % 2 == 0) return false;

    for (int divisor = 3; divisor <= sqrt(number); divisor += 2) {
        if (number % divisor == 0)
            return false;
    }
    return true;
}

int main() {
    int test_cases;
    cin >> test_cases;

    int numbers[20];

    for (int i = 0; i < test_cases; ++i) {
        cin >> numbers[i];
    }

    for (int i = 0; i < test_cases; ++i) {
        if (is_prime(numbers[i]))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    return 0;
}