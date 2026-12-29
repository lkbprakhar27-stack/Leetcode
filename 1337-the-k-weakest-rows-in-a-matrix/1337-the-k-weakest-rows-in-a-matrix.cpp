class Solution {
public:
class Row{
    public:
    int idx;
    int count;
Row(int idx,int count){
    this->idx=idx;
    this->count=count;
}

bool operator<(const Row&obj)const{
    if(this->count ==obj.count){
        return this->idx>obj.idx;
    }
    return this->count>obj.count;
}
};
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<Row>Rows;
        for(int i=0;i<mat.size();i++){
            int count=0;
            for(int j=0;j<mat[i].size() &&mat[i][j]==1;j++){
             count++;
            }
             Rows.push_back(Row(i,count));
        }
    priority_queue<Row> weak(Rows.begin(),Rows.end());

vector<int>ans;
    for(int i=0;i<k;i++){
     ans.push_back(weak.top().idx);
     weak.pop();
    }
return ans;
    }
};