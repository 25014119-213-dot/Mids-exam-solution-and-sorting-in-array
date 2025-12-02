#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[5];
    cout << "Enter 5 numbers of type int: ";
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }
    sort(a, a + 5);
    cout << "Array of Ascending order<<endl;
    for (int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}