#include <iostream>
using namespace std;

// ****
// *  *
// *  *
// ****

int main()
{
    int n;
    cout << "Enter n:";
    cin >> n;

    for (int i = 1; i <= n; i++){
         //space
         for(int j=1; j<=n; j++){
             if(i==1 || j==1 || i==n || j==n){
                cout<<"*";
             }
             else{
                cout<<" ";
             }
              
        }

        //first part
   
    cout<<"\n";

    }
    
       
    return 0;
}
