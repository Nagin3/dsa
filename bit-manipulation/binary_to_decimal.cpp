#include <iostream>
using namespace std;

int b_to_d(int n)
{
    int pow = 1;
    int ans = 0;
    while (n > 0)
    {
       int dig=n%10;
       ans=ans+(dig*pow);
       pow*=2;
       n=n/10;
    }
    return ans;
}

int main()
{
    int n;
    cout << "Enter binary number:";
    cin >> n;
    cout << b_to_d(n);
    return 0;
}
