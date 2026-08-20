
#include <iostream>
using namespace std;

int main() {
int a[5], i, j, temp;

cout << "enter the array element";
for (i = 0; i < 5; i++) {
cin >> a[i];
  }


for (i = 0; i < 5 - 1; i++) {
for (j = 0; j < 5 - 1 - i; j++) {
if (a[j] > a[j + 1]) {
temp = a[j];
a[j] = a[j + 1];
a[j + 1] = temp;
   }
 }
}

cout << "Sorted array: ";
for (i = 0; i < 5; i++) {
cout << a[i] << (i + 1 == 5 ? "\n" : " ");
  }
return 0;
}
