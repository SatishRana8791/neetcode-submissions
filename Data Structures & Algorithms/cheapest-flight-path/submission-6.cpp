class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        //create adjacenc list
        for(int i=0;i<flights.size();i++){
            int u=flights[i][0];
            int v=flights[i][1];
            int wt=flights[i][2];
            adj[u].push_back(make_pair(v,wt));
        }
        
        vector<vector<int>>dp(k+2,vector<int>(n+1,INT_MAX));  //creates dp[flights][node]
        dp[0][src]=0;

        //create priority queue
        priority_queue<pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>> >pq;
       
        int minCost=INT_MAX;
        pq.push({0,{src,0}});

        while(!pq.empty()){
            int node=pq.top().second.first;
            int step=pq.top().second.second;
            int currCost = pq.top().first;
            
            pq.pop();

            if (currCost > dp[step][node]) {
                continue;
            }

            //base condition
            if(step <= k+1 && dst == node){
                minCost=min( minCost , currCost );
            }


            //relax the edges
            for(int j=0;j<adj[node].size();j++){
                int wt=adj[node][j].second;
                int neigh=adj[node][j].first;

                if( step < k+1  ){    
                    int cost_neigh = currCost + wt ;
                    if( dp[step+1][neigh] <= cost_neigh ){
                        continue;
                    }
                    pq.push({ cost_neigh,{ neigh, step+1} });  
                    dp[step+1][neigh]=cost_neigh;
                }   
            }
        }

        return minCost == INT_MAX ? -1 : minCost ;
    }
};

     //    y      []        {}  using dijkstra algorithm
