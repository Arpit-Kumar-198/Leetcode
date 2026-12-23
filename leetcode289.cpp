class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        vector<vector<int>> temp = board;
        int m = board.size(), n = board[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int cell = board[i][j];
                vector<int> v(8,-1);
                
                if(i-1 >= 0 && i-1 < m && j-1 >= 0 && j-1 < n) v[0] = board[i-1][j-1];

                if(i-1 >= 0 && i-1 < m) v[1] = board[i-1][j];

                if(i-1 >= 0 && i-1 < m && j+1 >= 0 && j+1 < n) v[2] = board[i-1][j+1];

                if(j-1 >= 0 && j-1 < n) v[3] = board[i][j-1];

                if(j+1 >= 0 && j+1 < n) v[4] = board[i][j+1];

                if(i+1 >= 0 && i+1 < m && j-1 >= 0 && j-1 < n) v[5] = board[i+1][j-1];

                if(i+1 >= 0 && i+1 < m) v[6] = board[i+1][j];

                if(i+1 >= 0 && i+1 < m && j+1 >= 0 && j+1 < n) v[7] = board[i+1][j+1];

                int cnt1 = 0, cnt0 = 0;
                for(auto &x : v) {
                    if(x != -1) x == 1 ? cnt1++ : cnt0++;
                }

                if(cell == 1){
                    if(cnt1 < 2 || cnt1 > 3) temp[i][j] = 0;
                    else if(cnt1 == 2 || cnt1 == 3) temp[i][j] = 1;
                }
                else cnt1 == 3 ? temp[i][j] = 1 : temp[i][j] = 0;
            }
        }
        board = temp;
        return;
    }
};