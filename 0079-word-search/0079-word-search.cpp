class Solution {
public:
  /*  bool checkExist(int i,int j,int char_index,vector<vector<char>>& board,string word,string temp){
    if (temp.length() == word.length() && char_index == word.length()){
        return true;
    }
    else if (char_index > word.length()) return false;

    if(i>=board.size() || j>=board[0].size() || j<0 || i<0) return false;

    for(;j<board[0].size();j++){
        if(board[i][j] == word[char_index]){
            cout<<word[char_index]<<endl;
            temp.push_back(board[i][j]);
            if (i==0){
                bool doesExist = false;
                if(prev_i != i+1 || prev_j != j)
                {
                    doesExist = checkExist(i+1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(prev_i != i || prev_j != j+1)
                {
                    doesExist = checkExist(i,j+1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(j!= 0 && (prev_i != i || prev_j != j-1))
                {
                    doesExist = checkExist(i,j-1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                return doesExist;
            }
            else if(i == board.size()-1){
                bool doesExist = false;
                if(prev_i != i-1 || prev_j != j)
                {
                    doesExist = checkExist(i-1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(prev_i != i || prev_j != j+1)
                {
                    doesExist = checkExist(i,j+1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(j!= 0 && (prev_i != i || prev_j != j-1))
                {
                    doesExist = checkExist(i,j-1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                return doesExist;
            }
            else if(j==0){
                bool doesExist = false;

                if(prev_i != i+1 || prev_j != j){
                    doesExist = checkExist(i+1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist){
                        return true;
                    }
                }

                if(prev_i != i-1 || prev_j != j)
                {
                    doesExist = checkExist(i-1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(prev_i != i || prev_j != j+1){
                    doesExist = checkExist(i,j+1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                }
                
                
                return doesExist;
            }
            else if(j==board[0].size()-1){
                bool doesExist = false;

                if(prev_i != i+1 || prev_j != j){
                    doesExist = checkExist(i+1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist){
                        return true;
                    }
                }

                if(prev_i != i-1 || prev_j != j)
                {
                    doesExist = checkExist(i-1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(prev_i != i || prev_j != j-1){
                    doesExist = checkExist(i,j-1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                }
                
                
                return doesExist;
            }
            else {
                bool doesExist = false;

                if(prev_i != i+1 || prev_j != j){
                    doesExist = checkExist(i+1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist){
                        return true;
                    }
                }

                if(prev_i != i-1 || prev_j != j)
                {
                    doesExist = checkExist(i-1,j,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                    
                }

                if(prev_i != i || prev_j != j+1){
                    doesExist = checkExist(i,j+1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                }
                
                if(prev_i != i || prev_j != j-1){
                    doesExist = checkExist(i,j-1,i,j,char_index+1,board,word,temp);
                    if (doesExist) return true;
                }
                
                return doesExist;
                
            }
        }
    }

    return false;
}
 */

bool dfs(vector<vector<char>> &board,string word,int i,int j,int idx)
{
    if(idx == word.length()) return true;

    if(i>=board.size()||j>=board[0].size()||i<0||j<0||board[i][j] != word[idx]) return false;

    // Visit the current element
    char temp = board[i][j];
    board[i][j] = '#';

    bool isFound = dfs(board,word,i+1,j,idx+1) ||
                   dfs(board,word,i,j+1,idx+1) ||
                   dfs(board,word,i-1,j,idx+1) || 
                   dfs(board,word,i,j-1,idx+1);

    board[i][j] = temp;

    return isFound;
}

bool exist(vector<vector<char>>& board, string word) {
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[0].size();j++){
            if (dfs(board,word,i,j,0)){
                return true;
            }
        }
    }
    return false;
}
};