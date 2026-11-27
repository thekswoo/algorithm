#include <iostream>
#include <algorithm>
using namespace std;



int main()
{
    int num[42] ={0,};
    int cnt = 0;
    int n;
    for(int i=0; i<10; i++)
    {
        cin >> n;
        
        num[n%42] = 1;
    }
    
    for(int i = 0; i < 42; i++){
        if (num[i]){
            cnt++;
        }
    }
    
    cout << cnt;
    

    return 0;
}
