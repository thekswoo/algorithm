#include <iostream>
#include <string>
using namespace std;

 


bool IsPalindrome(int N)
{
	int cnt = 0;
	bool YesOrNo = 1;
	string str = to_string(N);
	cnt = str.length() / 2;

	for (int i = 0; i < cnt; i++)
	{
		if (str[i] != str[str.length() - i - 1])
		{
			YesOrNo = 0;
		}
	}

	return YesOrNo;

}






int main() {

	int num;
	
	cin >> num; // 1 <= num <= 99999

	

	while (num != 0)
	{

		if (num == 0)
		{
			break;
		}

		if (IsPalindrome(num))
		{
			cout << "yes\n";
			cin >> num;
		}
		else
		{
			cout << "no\n";
			cin >> num;
		}
	}




}
