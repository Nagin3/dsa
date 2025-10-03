#include <iostream>
using namespace std;

bool check_pow(int n) {
    if((n & (n-1))==0){
        return true;
    }
    return false;
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    cout << n << " is pow of 2 ? --> " << check_pow(n) << endl;
    return 0;
}
