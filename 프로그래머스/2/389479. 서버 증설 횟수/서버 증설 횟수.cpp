#include <string>
#include <vector>

using namespace std;

int solution(vector<int> players, int m, int k) {
    
    int answer = 0;
    
    int t = (int)players.size();
    
    vector<int> server(t, 0);
    
    for(int i = 0; i < t; i++)
    {
        if(i > 0)
        {
            server[i] += server[i - 1];
        } // 누적합으로 현 시간 서버 수 현황 갱신
        
        if((players[i] / m) > server[i]) // 증설 필요 여부 판단
        {
            int expand = (players[i] / m) - server[i];
            
            server[i] += expand;
            
            answer += expand;
            
            if(i + k < t)
            {
                server[i + k] -= expand;
            } // 범위 내에 있을 경우, 증설했던 서버 반납 처리
        }
    }  
    
    return answer;
}