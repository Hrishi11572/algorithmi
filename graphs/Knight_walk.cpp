#include <bits/stdc++.h>
using namespace std;
using state = pair<int,int>;


int dx[8]= {2 , 2 , -2 , -2 , 1 , -1 , 1 , -1}; 
int dy[8] = {-1, 1 , 1 , -1 , 2 , 2 , -2 , -2};

int KnightWalk(int N, int Sx, int Sy, int Fx, int Fy)
{
    Sx--, Sy--, Fx--, Fy--;
    vector<vector<int>>dist;
    dist.assign(N , vector<int>(N,-1)); 

    state st = {Sx , Sy}; 
    state en = {Fx , Fy}; 

    queue<state>q; 
    dist[st.first][st.second] = 0;
    q.push(st); 
     
    while(!q.empty()){
        state node = q.front();
        q.pop();

        if(node.first == Fx and node.second == Fy)
            return dist[Fx][Fy];

        // these are the neighbours!!
        for(int i=0 ; i<8 ; i++){
            int x = node.first + dx[i]; 
            int y = node.second + dy[i];

            if(x>=0 and x<N and y>=0 and y<N and dist[x][y] == -1){
               // this is a neighbour 
               dist[x][y] = 1 + dist[node.first][node.second];
               q.push(make_pair(x,y));
            }else{
                continue;
            }
        }
    }

    return dist[en.first][en.second] ;
}


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    cout.tie(NULL);

    int test_case;
    cin >> test_case;

    while (test_case--)
    {
        int N, Sx, Sy, Fx, Fy;
        cin >> N >> Sx >> Sy >> Fx >> Fy;
        cout << KnightWalk(N, Sx, Sy, Fx, Fy) << "\n";
    }
}
