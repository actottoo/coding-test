// 문제 1. 온도 센서 판정
// 예시 입력: 5 / 25 100 -3 99 0 (두 줄)  |  3 / 150 -40 120
// 예시 출력: OK HOT COLD OK OK 2 (각각 한 줄)  |  HOT COLD HOT 3
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
using namespace std;

int main() {
    int a =0;
    int n= 0;
    cin >> n;
    for ( int i = 1; i <= n ; i++){
    int t = 0;
    cin >> t;
    if (t >=100){
        cout << "HOT" << '\n';
        a++;
    }
    else if ( t < 100 && t >= 0){
        cout << "OK" << '\n';
    }
    else if  ( t < 0 ) {
        cout << "COLD" << '\n';
        a++;
    }
    


}
cout << a << '\n';

    
    return 0;
}

// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
