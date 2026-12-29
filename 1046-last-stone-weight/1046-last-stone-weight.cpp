class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(),stones.end());
        while(pq.size()>1){
        int stone1=pq.top();
        pq.pop();
        int stone2=pq.top();
        if(stone1==stone2){
            pq.pop();
        } else{
            pq.pop();
            pq.push(abs(stone2-stone1));
        }
        }
         if(pq.size()==0){
            return 0;
         }
         return pq.top();
    }
};