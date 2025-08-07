#include <iostream>
using namespace std;

int main() {
    int s, t; 
    int a, b; 
    int m, n; 
    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;

    int appleCount = 0;
    int orangeCount = 0;

    
    for (int i = 0; i < m; i++) {
        int d;
        cin >> d;
        int position = a + d;
        if (position >= s && position <= t) {
            appleCount++;
        }
    }

    
    for (int i = 0; i < n; i++) {
        int d;
        cin >> d;
        int position = b + d;
        if (position >= s && position <= t) {
            orangeCount++;
        }
    }

   
    cout << appleCount << endl;
    cout << orangeCount << endl;

    return 0;
}
