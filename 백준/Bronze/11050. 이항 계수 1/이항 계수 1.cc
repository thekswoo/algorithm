#include <iostream>
using namespace std;

int factorial(int Num)
{
	int goal = 1;


	for (int n = Num; n > 0; n--)
	{
		goal = goal * n;
	}

	return goal;
}


int main() {

	int N, K;
	int answer = 0;

	cin >> N >> K;

	if (K < 0 || K > N)
	{
		answer = 0;
	}
	

	if (K >= 0 && K <= N)
	{
		answer = factorial(N) / (factorial(K) * factorial(N - K));
	}

	cout << answer;

	return 0;

}
