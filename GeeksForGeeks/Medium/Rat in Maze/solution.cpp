class Solution {
  public:
    void func(int r,int c,vector<vector<int>>& maze,string path,vector<string> &ans,vector<vector<bool>>& vis)
    {
        int n = maze.size();
        if(r < 0 || c < 0 || r >= n || c >= n || maze[r][c] == 0 || vis[r][c] == true)
        {
            return;
        }
        
        if(r == n - 1 && c == n - 1)
        {
            ans.push_back(path);
            return;
        }
        
        vis[r][c] = true;
        /*D*/ func(r + 1,c,maze,path + 'D',ans,vis);
        /*U*/ func(r - 1,c,maze,path + 'U',ans,vis);
        /*L*/ func(r,c - 1,maze,path + 'L',ans,vis);
        /*R*/ func(r,c + 1,maze,path + 'R',ans,vis);
        vis[r][c] = false;
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        // code here
        int n = maze.size();
        vector<string> ans;
        string path = "";
        vector<vector<bool>> vis(n,vector<bool>(n,false));
        
        func(0,0,maze,path,ans,vis);
        sort(ans.begin(), ans.end());
        return ans;
    }
};