#include <iostream>
#include <cmath>
using namespace std;





int main() {
	int A, B;
	cin >> A >> B;
	int temp;

	int TheGrtComFac = 1; //최대공약수
	int TheLstComMul = 1; //최소공배수

	if (A < B)
	{
		temp = A;
		A = B;
		B = temp;
	}


	
	
	for (int i = 1; i <= B; i++) //최대공약수 찾기
	{
		if (B % i == 0 && A%i==0)
		{				
					TheGrtComFac = i;
			}
		}
	TheLstComMul = TheGrtComFac * (A / TheGrtComFac) * (B / TheGrtComFac); //최소공배수 찾기




	



	cout << TheGrtComFac << endl;
	cout << TheLstComMul << endl;
}