#include <iostream>
using namespace std;

int main()
{
    int num = 0;
    cin >> num;
    
    if(num % 4==0){
        if(num%100!=0 || num % 400 == 0){
            cout << 1;
            
        }
        else cout << 0;
        
    }
    else cout << 0;
    
    return 0;
}
