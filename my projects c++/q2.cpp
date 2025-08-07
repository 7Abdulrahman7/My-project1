#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int k2, k3, k5, k6;
    cout << "Enter the number of k2, k3, k5, k6:\n";
    cin >> k2 >> k3 >> k5 >> k6;

    int count256 = 0;
    int x = 0;

   
    if (k2 > 0 && k5 > 0 && k6 > 0) {
        count256 = min({k2, k5, k6});
        k2 -= count256;
        k5 -= count256;
        k6 -= count256;
        x += count256;
    } else {
        cout << "Error: Not enough digits to form 256\n";
    }

    int count32 = 0; 
    int z = 0;

   
    if (k2 > 0 && k3 > 0) {
        count32 = min(k2, k3);
        k2 -= count32;
        k3 -= count32;
        z += count32;
    } else {
        cout << "Error: Not enough digits to form 32\n";
    }


    int result = (x * 256) + (z * 32);
    cout << "The total maximum sum is: " << result << endl;

    return 0;
}
