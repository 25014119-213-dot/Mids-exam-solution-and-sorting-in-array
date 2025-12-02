#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[5] = {11, 5, 3, 9, 4};
    sort(a, a + 5);
    for (int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    cout << "\nLargest number of type int is: " << a[4];
    return 0;
}