class Solution {
public:
    int mySqrt(int x) {
        int low=1,high=x/2;
        if(x<2){
            return x;
        }
        int valid=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            
            if(mid<=x/mid){
                low=mid+1;
                valid=mid;
                
            }
            else{
                high=mid-1;
            }
        }
        return valid;
    }
};