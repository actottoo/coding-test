// 문제 1. ECU 로그 전송량
// 예시 입력: 3 4 5  |  50000 60000 7
// 예시 출력: 12 / 60 (각각 한 줄)  |  3000000000 / 21000000000
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
using namespace std;



int main() {
    long long r = 0;
    long long b = 0;
    long long t = 0;

    cin >> r >> b >> t;
    cout << r * b << '\n';
    cout << r * b * t << '\n';

    return 0;
}

// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
