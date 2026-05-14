#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
using state = pair<int,int>;
#define f first
#define s second

int n , m ;
vector<vector<int>> g;
vector<vector<int>>vis; 
int ans;

int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};


bool isValid(int x , int y){
    if(x>=0 && x<n && y>=0 && y<m && g[x][y] == 0) return true;
    else return false;
}

bool check(int x, int y){
    // isolated node
    for(int i=0 ; i<4 ; i++){
        if(isValid(x + dx[i] , y + dy[i])){
            return false;
        }
    }
    return true;
}


vector<state> neighbors(state node){
    vector<state>nbs ;
    for(int i=0 ; i<4 ; i++){
        if(isValid(node.f+dx[i] , node.s+dy[i])){
            nbs.push_back({node.f+dx[i] , node.s + dy[i]});
        }
    }

    return nbs;
}

void bfs(state src_node){
    
    queue<state>q;
    q.push(src_node);
    vis[src_node.f][src_node.s] = 1;

    while(!q.empty()){
        state node = q.front();
        q.pop();

        for(auto nbs : neighbors(node)){
            if(!vis[nbs.f][nbs.s]){
                vis[nbs.f][nbs.s] = 1;
                q.push(nbs);
            }
        }

        ans++;
    }
}

void solve() {
    cin >> n >> m ;

    g.assign(n , vector<int>(m , -1));
    vis.assign(n , vector<int>(m , 0));

    state st;
    bool found = false;

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> g[i][j];
            if(!found && g[i][j] == 0){
                st.f = i;
                st.s = j;
                found = true;
            }
        }
    }

    ans = 0;
    bfs(st);

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            if(g[i][j] == 0){
                if(i == st.f && j == st.s && !check(i,j)){
                    cout << ans << " ";
                }else if(check(i,j)){
                    cout << 0 << " ";
                }else{
                    vis.assign(n , vector<int>(m , 0));

                    ans = 0;
                    bfs(make_pair(i,j));
                    cout << ans << " ";
                }
            }else{
                cout << 1 << " ";
            }

        }
        cout << endl;
    }

}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  int _t;
  cin >> _t;
  while(_t--) {
    solve();
  }
}