#include <iostream>
using namespace std;

// 1234
// 1234
// 1234
// 1234

int main()
{
    int m, n;
    cout << "Enter number of rows\n";
    cin >> n;
    cout << "Enter number of columns\n";
    cin >> m;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cout << j;
        }
        cout << "\n";
    }

    return 0;
}
