class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>f(26,0),x;for(char c:s) f[c-'a']++;
        for(int i:f){
            if(i>0) x.push_back(i);
        }
            sort(x.begin(),x.end());
            int rm=max(0,(int)x.size()-k),res=0;
                for(int j=0;j<rm;j++) res+=x[j];
            return res;
        
    }
};