// 문제 1. 센서 로그 되짚기
// 예시 입력: 5 / 10 40 20 50 30 (두 줄)  |  1 / 7
// 예시 출력: 30 50 20 40 10 / 2 (각각 한 줄)  |  7 / 0
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[100];
    int b = 0;
     for( int i = 0; i < n; i ++){
        cin >> a[i];    
     }
   
    for( int i = n-1; i >=0; i --){
        if ( a[n-1] < a[i]){
            b++;
        }

        cout <<  a[i] << ' ';
        
    }
    cout << '\n'<< b << '\n';
    
    return 0;
}

// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
