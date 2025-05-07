#include <iostream>
using namespace std;
void deletation(int n, int a[], int pos)
{
    int j = pos;
    
    while (j <= n)
    {
        a[j-1] = a[j];
        j++;
    }
    n=n-1;
    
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
    int  pos;
    cout<<"enter position";
    cin>>pos;
    deletation(n, a, pos);
    
}
