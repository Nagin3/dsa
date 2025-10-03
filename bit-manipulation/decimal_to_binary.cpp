#include <iostream>
using namespace std;

int d_to_b(int n)
{
    int pow = 1;
    int ans = 0;
    while (n > 0)
    {
        int r = n % 2;
        n = n / 2;
        ans += r * pow;
        pow = pow * 10;
    }
    return ans;
}

int main()
{
    int n;
    cout << "Enter number:";
    cin >> n;
    cout << d_to_b(n);
    return 0;
}
