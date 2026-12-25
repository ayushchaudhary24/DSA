int t[605][105][105];
class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        int size = strs.size();
        
        int i=1;
        for(int i=0; i<=size;i++) t[i][0][0] = 0;
        for(int j=0; j<=m;j++) t[0][j][0] = 0;
        for(int k=0; k<=n;k++) t[0][0][k] = 0;

        for(string s: strs){
            int one = 0;
            int zero = 0;
            for(char c: s){
                if(c=='1') one++;
                else zero++;
            }
            

            for(int j=0; j<=m; j++){
                for(int k=0; k<=n; k++){
                    if(zero<=j && one<=k) t[i][j][k] = max(1+t[i-1][j-zero][k-one], t[i-1][j][k]);
                    else t[i][j][k] = t[i-1][j][k];
                }
            }
            i++;


        }
        return t[size][m][n];

    
    }
};