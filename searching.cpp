#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int flg = 0;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int num;
    cout << "enter searching number" << endl;
    cin >> num;
    for (int i = 0; i < n; i++)
    {
        if (num == a[i])
        {
            
            cout << "found in " << i << " index" << endl;
            flg++;
        }
    }
    if (flg == 0)
        cout << "not found";
}