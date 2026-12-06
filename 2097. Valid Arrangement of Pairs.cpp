//https://leetcode.com/problems/valid-arrangement-of-pairs/description/?envType=daily-question&envId=2026-12-06

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree,outdegree;

        for(auto e : pairs){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            indegree[v]++;
            outdegree[u]++;
        }

        int start = pairs[0][0];
        for(auto i:adj){
            int node = i.first;
            if(outdegree[node] - indegree[node] == 1){
                start = node;
                break;
            }
        }

        vector<int>path;
        stack<int>st;
        st.push(start);

        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()){
                int nbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(nbr);
            }else{
                path.push_back(curr);
                st.pop();
            }
        }

        reverse(begin(path),end(path));
        vector<vector<int>>result;
        for(int i=0;i<path.size()-1;i++){
            result.push_back({path[i],path[i+1]});
        }
        return result;

    }
};
