#include <bits/stdc++.h>
using namespace std;

// Input: maze[][] = [[1, 0, 0, 0], [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1]]
// Output: ["DDRDRR", "DRDDRR"]

int n;
 vector<vector<int>> maze(n, vector<int>(n));

string path = "";

void findPaths( int x, int y) {
    if (x == n - 1 && y == n - 1) {
        cout << path << endl;
        return;
    }
    if(x>= n || y >= n || maze[x][y] == 0) {
        return;
    }
    // Move Down
    path.push_back('D');
    findPaths(x + 1, y);
    path.pop_back();
    // Move Right
    path.push_back('R');
    findPaths(x,y+1);
    path.pop_back();
}

int main(){
    
    cin >> n;
   
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> maze[i][j];
        }
    }
    findPaths( 0, 0);
    

    

}

// #include <bits/stdc++.h>
// using namespace std;

// // Input: maze[][] = [[1, 0, 0, 0], [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1]]
// // Output: ["DDRDRR", "DRDDRR"]
//  vector<vector<int>> maze(n, vector<int>(n));
// int n;
// string path = "";

// void findPaths( int x, int y) {
//     if (x == n - 1 && y == n - 1) {
//         cout << path << endl;
//         return;
//     }
//     // Move Down
//     if (x + 1 < n && maze[x + 1][y] == 1) {
//         path.push_back('D');
//         findPaths(x + 1, y);
//         path.pop_back();
//     }
//     // Move Right
//     if (y + 1 < n && maze[x][y + 1] == 1) {
//         path.push_back('R');
//         findPaths( x, y + 1);
//         path.pop_back();
//     }
// }

// int main(){
    
//     cin >> n;
   
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < n; ++j) {
//             cin >> maze[i][j];
//         }
//     }
//     // Implementation for finding paths in the maze
//     vector<string> paths;
//     if (maze[0][0] == 1) {
//         findPaths( 0, 0);
//     }
//     for (const string& p : paths) {
//         cout << p << endl;
//     }

// }