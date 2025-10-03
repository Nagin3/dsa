#include <iostream>
using namespace std;

int Psum(int n) {
      int sum=0;
        for(int i=1; i<=n; i++){
            sum+=i;
        }
        return sum;
    }


int main()
{
    int  n;
    cout << "Enter n:";
    cin>>n;
    cout<<Psum(n);
    return 0;
}


 