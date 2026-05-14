/*
Given a maze and a starting and Ending position, find the path to the ending
position from the starting position, you are allowed to move up, down, right, left

ex -

    allowed moves = up , down, right , left
    S = start point
    F = finish point
    # = wall
    . = way

    example maze :

    6 6
    S.#...
    ..#...
    #.#.#.
    ....#.
    ####..
    F.....

*/
#include<bits/stdc++.h>
using namespace std;
using state = pair<int,int>;
#define INF INT_MAX
#define f first
#define s second

int n, m ;
vector<vector<char>> maze;
pair<int,int> st, en;

int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};

vector<vector<pair<int,int>>> parent;

void print_path() {

	pair<int,int> curr = en;
    vector<pair<int,int>>path; 
    
	while(curr != make_pair(-1,-1)){
	    path.push_back(curr);
	    curr = parent[curr.f][curr.s];
	}
	
    reverse(path.begin() , path.end()); 
    
    // the path 
    for(int i=0 ; i<path.size(); i++){
        cout << "("<< path[i].f << ", " << path[i].s << ")" << endl;;
    }
    cout << endl ; 
}

void bfs() {
	vector<vector<int>>vis(n, vector<int>(m, 0));
	vector<vector<int>>dist(n, vector<int>(m, INF));
	parent.assign(n , vector<pair<int,int>>(m , {-1,-1}));
	
	queue<pair<int,int>>q ;
	q.push(st);
	dist[st.f][st.s]=0;

	while(!q.empty()) {
		auto [i,j] = q.front();
		q.pop();

		if(vis[i][j]) continue;
		vis[i][j]=1;

		for(int k=0; k<4; k++) {
			int x = i + dx[k];
			int y = j + dy[k];

			if(x>=0 && x<n && y>=0 && y<m && maze[x][y] != '#') {
				if(dist[x][y] > dist[i][j] + 1) {
					dist[x][y] = dist[i][j] + 1;
					parent[x][y] = {i,j};
					q.push({x,y});
				}
			}
		}
	}

	// for(int i=0; i<n ; i++){
	//     for(int j=0; j<m ; j++){
	//         if(dist[i][j] == 2147483647 ) cout << -1 << "   ";
	//         else cout << dist[i][j] << "   ";
	//     }
	//     cout << endl ;
	// }

	cout << dist[en.f][en.s] << endl ;
	print_path();
}

signed main() {
	cin >> n >> m ;
	maze.resize(n, vector<char>(m));

	for(int i=0; i<n; i++) {
		for(int j=0; j<m; j++) {
			cin >> maze[i][j];
			if(maze[i][j] == 'S') {
				st = {i,j};
			}
			if(maze[i][j] == 'F') {
				en = {i,j};
			}
		}
	}

	bfs();
}