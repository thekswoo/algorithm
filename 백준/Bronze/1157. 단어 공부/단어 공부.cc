#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;
    cin >> input;
    
    int alpha[26] ={0, };
    
    for(int i=0; i<input.length(); i++)
    {
        if(input[i] < 97)
        {
            alpha[input[i]-65]++;
        }
        else alpha[input[i]-97]++;
    }
    
    int Max = 0;
    int cnt = 0;
    int Max_index;
    
    for(int i=0; i<26; i++)
    {
        if(alpha[i] > Max)
        {
            Max = alpha[i];
            Max_index = i;
        }
    }
    
    for(int i=0; i<26; i++)
    {
        if(alpha[i] == Max)
        {
            cnt++;
        }
    }
    
    if(cnt > 1)
    {
        cout << '?';
    }
    else cout << char(Max_index + 65);

    return 0;
}
