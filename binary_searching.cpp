#include <iostream>
using namespace std;

int binarySearch(int a[], int n, int num) {
    int l = 0;
    int r = n - 1;

    while (l <= r) {
        int mid = l + (r - l)/ 2;

        if (a[mid] == num) {
            return mid;  // Element found
        } 
        else if (a[mid] < num) {
            l = mid + 1;
        } 
        else
         {
            r = mid - 1;
        }
    }

    return -1;  // Element not found
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter elements in sorted order:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int num;
    cout << "Enter number to search: ";
    cin >> num;

    int loc = binarySearch(a, n, num);

    if (loc != -1) {
        cout << "Element found at index " << loc << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
