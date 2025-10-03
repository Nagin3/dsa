#include <iostream>
using namespace std;

bool check_pow(int n)
{
    if (n <= 0)
        return false;
    for (; n > 1; n /= 2)
    {
        if (n % 2 != 0)
            return false;
    }
    return true;
}

int main()
{
    int n;
    cout << "Enter number: ";
    cin >> n;
    cout << n << " is pow of 2 ? --> " << check_pow(n) << endl;

    return 0;
}
