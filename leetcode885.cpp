class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        vector<vector<int>> ans;

        int i = rStart, j = cStart;
        int tne = 1;
        int currTurn = 0;
        int steps = 1;

        ans.push_back({i, j});

        while(tne < rows * cols) {

            // Move in the current direction
            for(int k = 0; k < steps; k++) {

                if(currTurn == 0) j++; // Right
                if(currTurn == 1) i++; // Down
                if(currTurn == 2) j--; // Left
                if(currTurn == 3) i--; // Up

                // Add only if inside the grid
                if(i >= 0 && i < rows && j >= 0 && j < cols) {
                    ans.push_back({i, j});
                    tne++;
                }
            }

            currTurn = (currTurn + 1) % 4;

            // Increase steps after every two directions
            if(currTurn == 0 || currTurn == 2) {
                steps++;
            }
        }

        return ans;
    }
};