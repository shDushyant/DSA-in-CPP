class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mpp;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                mpp[edges[i][j]]++;
            }
        }
        int freq=0;
        int centre;
        for(auto it:mpp){
          if(it.second>freq){
            centre=it.first;
            freq=it.second;
          }
        }
        return centre;
    }
};