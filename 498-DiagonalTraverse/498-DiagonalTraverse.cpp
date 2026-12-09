// Last updated: 12/9/2026, 9:56:42 AM
1class Solution {
2private:
3
4public:
5    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
6        int m = mat.size();
7        int n = mat[0].size();
8
9        vector<int> result(m * n);
10        int row = 0, col = 0;
11        
12        for(int i=0; i<m*n; i++){
13            result[i] = mat[row][col];
14
15            // even -> upward movement
16            if((row + col)%2 == 0){
17                if(col == n-1) row++;
18                else if(row == 0) col++;
19                else { row--; col++; }
20            }
21            // odd -> downward movement
22            else{
23                if(row == m-1) col++;
24                else if(col == 0) row++;
25                else { row++; col--; }
26            }
27        }
28
29        return result;
30    }
31};