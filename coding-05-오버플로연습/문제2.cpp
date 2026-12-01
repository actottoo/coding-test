// 문제 2. 16비트 타이머 경과 시간
// 예시 입력: 100 350  |  65530 20
// 예시 출력: 250 / 1000 (각각 한 줄)  |  26 / 104
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
#include <cstdint>
using namespace std;

int main() {
    uint16_t s = 0;
    uint16_t e = 0;
    uint16_t a = 0;
    int u = 0;
    cin >> s >> e;
    a = e -s;
    u = a * 4;

    cout << a << '\n' <<  u << '\n';



    

    return 0;
}

// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
