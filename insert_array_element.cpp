#include <iostream>
using namespace std;
void insertion(int n, int a[], int item, int pos)
{
    int j = n;
    n = n + 1;
    while (j >= pos)
    {
        a[j + 1] = a[j];
        j--;
    }
    a[pos] = item;
    for (int i = 0; i < n; i++)
    {
        cout << a[i];
    }
}
int main()
{
    cout<<"enter array size";
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int item, pos;
    cout<<"enter item";
    cin >> item;
    cout<<"enter position";
    cin>>pos;
    insertion(n, a, item, pos);
    
}
