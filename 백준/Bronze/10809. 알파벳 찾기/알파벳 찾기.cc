#include <iostream>
#include <string>
using namespace std;

int main()
{
    string S;
    cin >> S;
    int arr[26];
    
    for(int i = 0; i<26; i++)
    {
        arr[i] = -1;
    }
    
    for(char j = 'a' ; j<='z'; j++)
    {
        arr[int(j) - 97] = S.find(j);
        cout << arr[int(j)-97] <<' ';
    }
    
        
    return 0;
}
