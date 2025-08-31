#include <iostream>
using namespace std;
void bubblesort(int n, int a[])
{
    int tmp;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    
}
int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    bubblesort(n, a);
    cout <<"sorted array :\n";
    for (int j = 0; j < n; j++)
    {
        cout << a[j]<<" ";
    }
}