// 문제 3. 16비트 레지스터 바이트 나누기 (재출제: 출력 형식)
// 예시 입력: 6699  |  255
// 예시 출력: 0x1A2B / 0x1A / 0x2B (각각 한 줄)  |  0x00FF / 0x00 / 0xFF
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
#include <iomanip>
#include <cstdint>
using namespace std;

int main() {
    uint16_t n = 0;
    uint16_t a = 0; 
    uint16_t b = 0;
    cin >> n ;
    a = n >> 8;
    b = n << 8;
    b = b >> 8;

    cout << "0x" << hex << uppercase << setfill('0') << setw(4) <<  n << '\n';
    cout << "0x" << setw(2) << a << '\n';
    cout << "0x" << setw(2) <<  b  << '\n';



    return 0;
}

// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
