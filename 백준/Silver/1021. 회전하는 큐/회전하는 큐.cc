// https://www.acmicpc.net/problem/1021
/*
	N개 원소 양방향 순환 큐
	1. 첫 번째 원소 뽑기.
	2. 왼쪽으로 한 칸 이동
	3. 오른쪽으로 한 칸 이동

	N 큐의 크기
	M 뽑아내려고 하는 수의 개수 (M <= N 자연수)

	뽑아내려는 하는 수의 위치가 순서대로 주어짐 1 <= 뽑으려는 수의 위치 <= N

	-> 2번, 3번 연산의 최솟값을 출력
*/
#include <iostream>
#include <deque>
using namespace std;

int main()
{
	int N, M;
	cin >> N >> M;
	deque<int> dq(N); // 0으로 초기화
	for (int i = 0; i < M; i++)
	{
		int ord;
		cin >> ord;
		dq[ord - 1] = i + 1; // dq에 순서값 삽입
	}

	int cnt = 0;

	for (int i = 0; i < M; i++) // M번 반복
	{
		int pos = -1;
		for (int j = 0; j < N; j++) // i번째 찾기
		{
			if (dq[j] == i + 1)
			{
				pos = j; //dq의 index 위치
				break;
			}
		}
		int chk = dq.size() / 2;
		if (pos <= chk) {
			int second_pos = pos - 1;
			while (pos--) {// 2번 연산
				dq.push_back(dq.front());
				dq.pop_front();
				cnt++;
			}
			dq.pop_front(); //1번 연산
		}
		else {
			int third_pos = dq.size() - pos;
			while (third_pos--) {//3번 연산
				dq.push_front(dq.back());
				dq.pop_back();
				cnt++;
			}
			dq.pop_front(); //1번 연산
		}
	}
	cout << cnt;
}