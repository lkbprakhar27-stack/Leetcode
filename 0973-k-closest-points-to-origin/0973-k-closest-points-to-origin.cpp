class Solution {
public:

class Car{
    public:
    int idx;
    int distSq;
    vector<int> ans;

    Car(int idx,int distSq,vector<int> ans){
        this->idx=idx;
        this->distSq=distSq;
        this->ans=ans;
    }
    bool operator<(const Car& obj)const{
        return this->distSq>obj.distSq;
    }
};

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<Car> Cars;

        for(int i=0;i<points.size();i++){
            int distSq=0;
            for(int j=0;j<points[i].size();j++){
                distSq+=points[i][j]*points[i][j];
            }
            Cars.push_back(Car(i,distSq,points[i]));
        }
        priority_queue<Car> cars(Cars.begin(),Cars.end());


        vector<vector<int>> ans1;
        for(int i=0;i<k;i++){
         ans1.push_back(cars.top().ans);
         cars.pop();
        }

        return ans1;
    }
};