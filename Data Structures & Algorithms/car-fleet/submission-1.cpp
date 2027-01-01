class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> st;
        vector< pair<int,int>> car;
        for(int i=0;i<position.size();i++){
        car.push_back({position[i],speed[i]});

        }
        sort(car.rbegin(), car.rend());
        for(auto i: car){
           double t = (double)(target - i.first) / i.second;
            if(st.empty() || t > st.top()) {
                st.push(t);
            }
        }
        return st.size();

    


        




        
    }
};
