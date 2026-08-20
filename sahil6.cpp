#include <iostream>
using namespace std;

int main() {
    int a[5], i, j, temp;
    
    cout << "enter the array element";
    for (i = 0; i < 5; i++) {
        cin >> a[i];
}
   
   
    for (i = 0; i < 5 - 1; i++) {
        for (j = i + 1; j < 5; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
        }
}
    }
    
    cout << "Sorted array: ";
    for (i = 0; i < 5; i++) {
        cout << a[i] << (i + 1 == 5 ? "\n" : " ");
    }
    
    return 0;
}
