class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, vector<array<int, 4>>> mp; 
        int n = board.size();
        for(int i=0; i<n;i++){
            for(int j=0; j<n;j++){
                if(board[i][j]!='.'){
                    int num = board[i][j]-'0';
                    int v_block = -1;
                    int h_block = -1;
                    if(i>=0 && i<3) v_block = 0;
                    else if (i>=3 && i<6) v_block = 1;
                    else v_block = 2;

                    if(j>=0 && j<3) h_block = 0;
                    else if (j>=3 && j<6) h_block = 1;
                    else h_block = 2;

                    if(mp.find(num)!=mp.end()){
                        for(int p=0; p<mp[num].size(); p++){
                            if(i==mp[num][p][0] || j==mp[num][p][1] || (v_block == mp[num][p][2] && h_block==mp[num][p][3])) return false;
                        }
                    }

                    mp[num].push_back({i,j,v_block, h_block});
                }
            }
        }
        return true;
    }
};