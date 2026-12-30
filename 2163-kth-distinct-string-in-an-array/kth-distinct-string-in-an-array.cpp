class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(mpp.find(arr[i])!=mpp.end()) continue;
            for(int j=i;j<arr.size();j++){
                if(arr[i]==arr[j]) mpp[arr[i]]++;
            }
            if(mpp[arr[i]]==1) cnt++;
            if(cnt==k) return arr[i];
        }
        return "";
    }
};