#include <iostream>
using namespace std;

int rev_num(int num)
{

    int ans=0;
   
    while(num>0){
       int last_digit=num%10;
       ans=(ans*10)+last_digit;
      
       num/=10;
    }
    return ans;
}

int main()
{
    int n;
    cout << "Enter number:";
    cin >> n;
    cout << rev_num(n);
    return 0;
}
