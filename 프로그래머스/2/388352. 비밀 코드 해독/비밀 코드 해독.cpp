#include <string>
#include <vector>
#include <iostream>

using namespace std;

int solution(int n, vector<vector<int>> q, vector<int> ans) {
    
    int answer = 0;
    
    // n을 받아 배열 목록 생성 = n C 5
    vector<vector<int>> vec_comb;
    
    int size_q = q.size();
    
    for(int i = 1; i <= n; i++) 
    {
        for(int j = i + 1; j <= n; j++)
        {
            for(int k = j + 1; k <= n; k++)
            {
                for(int l = k + 1; l <= n; l++)
                {
                    for(int m = l + 1; m <= n; m++)
                    {
                        vector<int> sub_vec(5);
                        sub_vec[0] = i;
                        sub_vec[1] = j;
                        sub_vec[2] = k;
                        sub_vec[3] = l;
                        sub_vec[4] = m;
                        
                        bool secret_code = true;
                        
                        for(int sq = 0; sq < size_q; sq++)
                        {
                            int correct = 0;
                            
                            for(int a = 0; a < 5; a++)
                            {
                                for(int b = 0; b < 5; b++) // 중첩반복문이 아닌 투포인터로 가능
                                {
                                    if(q[sq][a] == sub_vec[b])
                                    {
                                        correct++;
                                        break;
                                    } // 대소비교 가지치기 넣을 수 있음
                                }
                            }
                            
                            if(correct != ans[sq])
                            {
                                secret_code = false;
                                break;
                            }
                        }
                        if(secret_code)
                        {
                            answer++;
                        }
                    }
                }
            }
        }
    }
    
    // 배열 목록과 q를 받아 ans와 비교하며 count
    
    
    
    return answer;
}