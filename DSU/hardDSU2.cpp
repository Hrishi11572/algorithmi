#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

vector<int>num; 
vector<int> pteams; 
vector<int> team_parent; 
vector<int> team_size; 
vector<int> Sz; // alternate to rank 

vector<map<int,int>> num_freq; 

void make_set(int x){
    team_parent[x] = x; 
    Sz[x] = 1; 
}

int find_root(int team){
    if(team == team_parent[team]){
        return team; 
    }
    return team_parent[team] = find_root(team_parent[team]); 
}

void merge(int t1 , int t2){
    int r1 = find_root(t1); 
    int r2 = find_root(t2);

    if(r1 == r2) return; 
    if(Sz[r1]  < Sz[r2]){
        swap(r1 , r2); 
    }

    team_parent[r2] = r1 ; 
    Sz[r1] += Sz[r2];

    for(auto v : num_freq[r2]){
        num_freq[r1][v.first] += v.second; // add all the elenments in the map of r2 to the map of r1 
    }

    num_freq[r2].clear(); // clear 
    return;  
}

void solve(){ 
    int n  , m ;
    cin >> n >> m ; // n players m teams  
    
    num.resize(n+1); 
    for(int i=1 ; i<=n  ; i++){
        cin >> num[i]; // between 1 and 1e5 
    }

    pteams.assign(n+1 , -1); // for each player, what is the team ?
    team_parent.resize(m+1); 
    num_freq.resize(m+1); 
    team_size.assign(m+1, 0); 
    Sz.resize(m+1); 


    for(int i=1; i<=m ; i++){
        make_set(i); 
    }


    int q; 
    cin >> q;  
    while(q--){
        int ch; 
        cin >> ch ; 

        if(ch == 1){
            int x , a ; 
            cin >> x >> a; 

            if(pteams[x] != -1){
                int current_team = find_root(pteams[x]); 
                team_size[current_team]--; 
                // remove the frequency of the player's jersey number from the root as well 
                num_freq[current_team][num[x]]--; 
                if(num_freq[current_team][num[x]] == 0){
                    num_freq[current_team].erase(num[x]); 
                }
            }

            pteams[x] = a; 
            int root_team = find_root(a); 
            team_size[root_team]++; 
            num_freq[root_team][num[x]]++; // update the map on the new root as well 

        }else if(ch == 2){
            int a , b; 
            cin >> a >> b ; 
            merge(a , b); 

        }else if(ch == 3){
            int x , y ; 
            cin >> x >> y ; 

            if(pteams[x] == -1 || pteams[y] == -1){
                cout << "NO" << endl ;
            }else{

                pteams[x] = find_root(pteams[x]); 
                pteams[y] = find_root(pteams[y]); 

                if(pteams[x] == pteams[y]){
                    cout << "YES" << endl ; 
                }else{
                    cout << "NO" << endl; 
                }
            }
        }else if(ch == 4) {
            int x ; 
            cin >> x ; 

            if(pteams[x] == -1){
                cout << 0 << endl ; 
            }else{
                cout << team_size[find_root(pteams[x])] << endl ; 
            }
        }else{
            // find the number of distinct numbers on the jersey's of players in the team of x 
            int x ; 
            cin >> x ; 

            if(pteams[x] == -1){
                cout << 0 << endl ;
            }else{
                int xteam = find_root(pteams[x]); 
                cout << num_freq[xteam].size() << endl; 
            }
        }
    }
}

signed main(){
    solve(); 
    return 0; 
}