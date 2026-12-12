class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mini1 = INT_MAX;
        long long mini2 = INT_MAX;
        long long maxi1=INT_MIN;
        long long maxi2=INT_MIN;
        for(auto it : nums){
            if(it<mini1){
                mini2 = mini1;
                mini1= it;
            }
            else if(it<mini2){
                mini2 = it;
            }
            if(it>maxi1){
                maxi2 = maxi1;
                cout << it;
                maxi1 = it;
            }
            else if (it>maxi2){
                maxi2 = it;
            }
        }
        long long minimum =0;
        if(mini1 !=INT_MAX and mini2 !=INT_MAX) {
             minimum = (mini1*mini2);
        }
        else minimum=0;
        long long mid=0 ;
         if(mini1 !=INT_MAX and maxi1 !=INT_MIN) {
             mid= mini1*maxi1;
             mid = -mid;
        }
        else {
            mid= 0;
        }
        long long maximum=0 ;
         if(maxi1 !=INT_MIN and maxi2 !=INT_MIN) {
             maximum=maxi1*maxi2 ;
        }
        else{
            maximum= 0;
        }
        cout << minimum << mid << maximum ;
        return max({minimum*(100000),mid*(100000),maximum*100000});
    }
};