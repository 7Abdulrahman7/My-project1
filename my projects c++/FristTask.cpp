#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    float p, sum = 0;

    cout << "Enter the number of drinks: ";
    cin >> n;

    cout << "Enter the percentages of each drink:\n";
    for (int i = 0; i < n; i++) {
        cin >> p;
        sum += p;
    }

    float result = sum / n;

    cout << fixed << setprecision(6);
    cout << "The volume fraction in percent of orange juice in Vasya's cocktail is: " << result << "%" << endl;

    return 0;
}
