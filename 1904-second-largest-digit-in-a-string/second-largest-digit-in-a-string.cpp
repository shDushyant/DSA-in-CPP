class Solution {
public:
    int secondHighest(string s) {
        int maxi=INT_MIN;
        int secmaxi=INT_MIN;
        for(char c:s){
            if(isdigit(c)){
                int x= c-'0';
                if(maxi<x) {
                    secmaxi=maxi;
                    maxi=x;
                }
                else if(maxi>x && secmaxi<x) secmaxi=x;
        }
        }
        if(secmaxi==INT_MIN || secmaxi==maxi) return -1;
        return secmaxi;
    }
};