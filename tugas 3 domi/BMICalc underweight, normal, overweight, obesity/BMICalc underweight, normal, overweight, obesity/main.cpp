#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    cout << "BMI Calculator" << endl;
    cout << "----------------------------------------" << endl;

    cout << "Weight:         kg\b\b\b\b\b\b\b";
    double weight;
    cin >> weight;

    cout << "Height:         m\b\b\b\b\b\b\b";
    double height;
    cin >> height;

    double bmi = weight / pow(height, 2);

    cout << fixed << setprecision(2);
    cout << "\nResult:" << endl;
    cout << "- BMI: " << bmi << endl;

    if (bmi < 18.5) {
        cout << "- You are 'underweight'" << endl;
    }
    else if (bmi >= 18.5 && bmi <= 22.99) {
        cout << "- You are 'normal'" << endl;
    }
    else if (bmi >= 23 && bmi <= 24.99) {
        cout << "- You are 'overweight'" << endl;
    }
    else if (bmi >= 25) {
        cout << "- You are 'obesity'" << endl;
    }

    cout << endl;
    system("pause");
    return 0;
}
