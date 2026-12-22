class Solution {
public:
    unordered_map<int,int>rowMap , colMap , fDiagMap , bDiagMap;

    bool check(int i,int j){
        if(rowMap.count(i) || colMap.count(j) || fDiagMap.count(j-i) || bDiagMap.count(i+j) ){
            return false;
        }
        return true;
    }

    void QueenFill(int row,vector<string>& grid ,vector<vector<string>>& board){
        //base case
        if(row == grid.size()) {
            board.push_back(grid);
            return ;
        }

        //check all n columns
        for(int k=0;k<grid.size();k++){
            if(check(row,k)){
                grid[row][k] = 'Q';
                rowMap[row]++;
                colMap[k]++;
                fDiagMap[k-row]++;
                bDiagMap[row+k]++;
                QueenFill(row+1,grid,board);
                grid[row][k] = '.';
                rowMap.erase(row);
                colMap.erase(k);
                fDiagMap.erase(k-row);
                bDiagMap.erase(row+k);
            }
        }
        return;
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> grid(n, string(n, '.'));
        vector<vector<string>>board;
        QueenFill(0,grid,board);
        return board;
    }
};
