#include <iostream>
#include <cmath>  
using namespace std;

const double PI = 3.14;

int main() {
    int choice;

    do {
        cout << "\n==============================\n";
        cout << "        MENU OF TASKS\n";
        cout << "==============================\n";
        cout << "1. Sum of numbers from 1 to 5\n";
        cout << "2. Factorial of N\n";
        cout << "3. Sum of all even numbers from 0 to N\n";
        cout << "4. Product of first n terms of an arithmetic progression\n";
        cout << "5. Tabulate f(x) = cos(x) from 0 to π with step 0.01\n";
        cout << "0. Exit\n";
        cout << "==============================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            // Task 1: Sum of numbers from 1 to 5
            auto sumNumbers = []() -> int {
                int sum = 0;
                for (int i = 1; i <= 5; i++) {
                    sum += i;
                }
                return sum;
                };
            cout << "Sum of numbers from 1 to 5 = " << sumNumbers() << endl;
            break;
        }

        case 2: {
            // Task 2: Factorial of N
            auto factorial = [](int N) -> long long {
                long long result = 1;
                for (int i = 1; i <= N; i++) {
                    result *= i;
                }
                return result;
                };
            int N;
            cout << "Enter N: ";
            cin >> N;
            cout << "Factorial of " << N << " = " << factorial(N) << endl;
            break;
        }

        case 3: {
            // Task 3: Sum of all even numbers from 0 to N
            auto sumEvenNumbers = [](int N) -> int {
                int sum = 0;
                for (int i = 0; i <= N; i += 2) {
                    sum += i;
                }
                return sum;
                };
            int N;
            cout << "Enter N: ";
            cin >> N;
            cout << "Sum of all even numbers from 0 to " << N << " = " << sumEvenNumbers(N) << endl;
            break;
        }

        case 4: {
            // Task 4: Product of first n terms of an arithmetic progression
            auto productOfProgression = [](double a1, double d, int n) -> double {
                double product = 1;
                for (int i = 0; i < n; i++) {
                    product *= (a1 + i * d);
                }
                return product;
                };
            double a1, d;
            int n;
            cout << "Enter first term (a1): ";
            cin >> a1;
            cout << "Enter difference (d): ";
            cin >> d;
            cout << "Enter number of terms (n): ";
            cin >> n;
            cout << "Product of first " << n << " terms = " << productOfProgression(a1, d, n) << endl;
            break;
        }

        case 5: {
            // Task 5: Tabulate f(x) = cos(x)
            auto tabulateCos = []() {
                double h = 0.01;
                cout << "\nTable of f(x) = cos(x) from 0 to π with step 0.01:\n";
                cout << "----------------------------------------\n";
                cout << "   x\t|\tf(x)\n";
                cout << "----------------------------------------\n";
                for (double x = 0; x <= PI; x += h) {
                    cout << x << "\t|\t" << cos(x) << endl;
                }
                };
            tabulateCos();
            break;
        }

        case 0:
            break;

        default:
            cout << "Invalid choice. Please try again." << endl;
            break;
        }

    } while (choice != 0);

    return 0;
}

