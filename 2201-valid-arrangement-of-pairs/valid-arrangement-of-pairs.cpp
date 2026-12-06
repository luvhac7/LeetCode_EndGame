class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>cnt;
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            cnt[pairs[i][0]]++;cnt[pairs[i][1]]--;
        }
        int start=pairs[0][0];
        for(auto &it:cnt){
            if(it.second==1){
                start=it.first;
            }
        }
        vector<int>vec;vec.push_back(start);vector<int>path;vector<vector<int>>ans;
        while(!vec.empty()){
            int val=vec.back();
            if(adj[val].empty()){path.push_back(val);vec.pop_back();}
            else{vec.push_back(adj[val].back());adj[val].pop_back();}
        }
        for(int i=path.size()-1;i>0;i--){
            ans.push_back({path[i],path[i-1]});
        }
        return ans;
    }
};