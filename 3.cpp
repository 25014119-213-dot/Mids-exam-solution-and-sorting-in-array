#include <iostream>
using namespace std;

int main() {
    int a[5] = {7, 4, 1, 9, 2};
    int temp;
    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (a[j] < a[i]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    cout << "Array of Selection Sort<<endl;
    for (int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}