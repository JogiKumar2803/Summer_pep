class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>& image, int oc, int newc){
        int n = image.size();
        int m = image[0].size();

        if(r<0 || r>=n || c < 0 || c>=m) return;
        if(image[r][c]!=oc) return;
        image[r][c] = newc;

        dfs(r-1,c,image,oc, newc); //originalcolor->(oc),newcolor->(newc)
        
        dfs(r+1,c,image,oc, newc); //originalcolor->(oc),newcolor->(newc)
        
        dfs(r,c-1,image,oc, newc); //originalcolor->(oc),newcolor->(newc)
        
        dfs(r,c+1,image,oc, newc); //originalcolor->(oc),newcolor->(newc)

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oc = image[sr][sc];
        if(oc==color) return image;

        dfs(sr, sc, image, oc, color);

        return image;
    }
};