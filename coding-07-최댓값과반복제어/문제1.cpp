// 문제 1. 배터리 셀 전압 로그
// 예시 입력: 5 / 3700 3650 3290 3310 3200 (두 줄)  |  3 / 4100 4000 3950
// 예시 출력: 3700 / 3200 / 3 (각각 한 줄)  |  4100 / 3950 / -1
// 걸린 시간:
// 힌트 사용: 안 봄 / 힌트1 / 힌트2
// AI 사용: 안 씀 / 풀고 나서 리뷰만 / 풀이 중에 씀
// 막힌 점:

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int first;
    cin >> first;
    int mx = first;
    int mn = first;
    int pos = -1;

    if ( first < 3300){
        pos = 1;
    }

    for (int i = 1; i < n; i++) {
        int x;
        cin >> x;
        
        if (pos == -1 && x < 3300){
            pos = i + 1;
        }
        if ( mx < x ){
            mx = x;
        }

        else if ( mn > x){
            mn = x;
        }
        }
        cout << mx <<'\n'<< mn << '\n' << pos <<  '\n';
         return 0;
        }

    
    
    


// AI 메모 (AI가 틀렸거나 애매했던 점 / 어떻게 확인했나):
