// part 1 : Hard problem 1 on union find 
#include<bits/stdc++.h>
using namespace std; 

vector<int> pteam ; // in which team player lies  
vector<int> team_parent; 
vector<int>team_size; 
vector<int> team_rank ; 

int find_root(int x){
    if(team_parent[x] == x){
        return x ; 
    }

    return team_parent[x] = find_root(team_parent[x]); 
}

void merge(int x , int y){
    int rx = find_root(x) ; 
    int ry = find_root(y); 

    if(rx == ry) return; 
    if(team_rank[rx] > team_rank[ry]){
        swap(rx , ry); // merging x into y 
    }
    team_parent[rx] = ry; 
    team_rank[ry] += team_rank[rx]; 
    team_size[ry] += team_size[rx]; 
}

void solve(){
    int n, m ;
    cin >> n >> m ; 

    pteam.resize(n+1,-1); 
    team_parent.resize(m+1); 
    team_size.assign(m+1 , 0); 
    team_rank.assign(m+1 , 1); 

    // init the dsu 
    for(int i=1 ;  i<=m ; i++){
        team_parent[i]=i ; 
    }    

    int q ; 
    cin >> q ; 

    while(q--){
        int ch ; 
        cin >> ch ; 
        if(ch == 1){

            int x ,a; 
            cin >> x >> a; 
            if(pteam[x] != -1){
                int current_x_team = find_root(pteam[x]); 
                team_size[current_x_team]--; 
            }
            pteam[x] = a ; 
            int xteam = find_root(pteam[x]); 
            team_size[xteam]++; 

        }else if(ch == 2){
            int a , b ;// a , b -> teams 
            cin >> a >> b ; 
            merge(a , b); 
        }else if(ch == 3){
            int x , y ; // x, y -> players 
            cin >> x >> y ; 

            int xteam = pteam[x]; 
            int yteam = pteam[y]; 

            if(xteam == -1 || yteam == -1){
                cout << "NO" << endl ; 
            }else{
                xteam = find_root(xteam); 
                yteam = find_root(yteam); 

                if(xteam == yteam){
                    cout << "YES" << endl; 
                }else{
                    cout << "NO" << endl; 
                }
            }
        }else{
            int x ; 
            cin >> x; 

            int xteam = pteam[x]; 
            if(xteam == -1){
                // not part of the team yet 
                cout << 0 << endl ; 
            }else{
                xteam = find_root(xteam); 
                cout << team_size[xteam] << endl; 
            }
        }
    }
}

int main(){
    solve(); 
}

