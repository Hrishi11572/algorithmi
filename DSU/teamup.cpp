/*
    Problem link : 
    
    https://www.hackerearth.com/practice/data-structures/disjoint-data-strutures/basics-of-disjoint-data-structures/practice-problems/algorithm/team-up-2-8dc5d882/
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n , q;
vector<int>players; 
vector<int>strengths; 
vector<int>teams; 
vector<int>Sz;
vector<int>team_Size; 


int find_root_team(int team_x){
    if(team_x == teams[team_x]){
        return team_x; 
    }
    return teams[team_x] = find_root_team(teams[team_x]); 
}

void merge(int t1 , int t2){
    int r1 = find_root_team(t1); 
    int r2 = find_root_team(t2); 
    
    if(r1 == r2) return; 
    if(Sz[t1] < Sz[t2]){
        swap(t1 , t2); 
    }
    teams[r2] = r1; 
    Sz[r1] += Sz[r2]; 
    strengths[r1] += strengths[r2]; 
    team_Size[r1] += team_Size[r2]; 
}

void solve() {
   cin >> n >> q; 

   players.resize(n+1); 
   strengths.resize(n+1); 
   teams.resize(n+1); 
   Sz.resize(n+1);
   team_Size.resize(n+1); 

   for(int i=1; i<=n ; i++){
        players[i]=i; 
        strengths[i]=i; 
        Sz[i]=1; 
        teams[i]=i; 
        team_Size[i]=1; 
   }

   while(q--){
        int ch; 
        cin >> ch;

        if(ch == 1){
            int a , b; 
            cin >> a>> b ; 

            int ateam = find_root_team(players[a]); 
            int bteam = find_root_team(players[b]);
            merge(ateam , bteam); 
        }else if(ch == 2){
            int a ; 
            cin >> a; 

            int ateam = find_root_team(players[a]); 
            cout << team_Size[ateam] << " " << strengths[ateam] << endl; 
        }else if(ch == 3){
            int a , b ; 
            cin >> a >> b ; 

            // move child a to the team where child b belongs
            int ateam = find_root_team(players[a]); 
            int bteam = find_root_team(players[b]); 

            if(ateam != bteam){
                team_Size[ateam]--; 
                strengths[ateam] -= a; 

                players[a] = players[b]; 

                team_Size[bteam]++; 
                strengths[bteam] += a; 
            }
        }
   }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}