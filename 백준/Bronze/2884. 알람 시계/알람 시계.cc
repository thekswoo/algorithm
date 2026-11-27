#include <iostream>
using namespace std;

int main(void)
{
    int H = 0;
    int M = 0;
    
    
    cin >> H >> M;
        
    
    if(M < 45){
        H--;
        M = M +15;
        
        if(H==-1){
            H = 23;
        
        }
        
        
        
    }
    else{
        M -= 45;
        
    }
    
    cout << H << " " << M;
    
    
    
    return 0;
    
}