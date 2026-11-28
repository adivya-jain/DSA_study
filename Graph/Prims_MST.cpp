class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        int V = adj.size();
        
        
        vector<int> visited(V,0);
        int sum=0;
        pq.push({0,0});
        
        while(!pq.empty())
        {
            auto it = pq.top();
            pq.pop();
            
            if(visited[it.second]!=1)
            {
                visited[it.second]=1;
                sum+=it.first;
                
                for(auto it:adj[it.second])
                {
                    if(!visited[it[0]])
                    {
                        pq.push({it[1],it[0]});
                    }
                }
            }
        }
        
        
        return sum;
    }
};