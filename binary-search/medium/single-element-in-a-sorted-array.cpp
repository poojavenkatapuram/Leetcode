class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if(n ==1){
            return nums[0];
        }
        int st = 0;
        int end = n-1;
        while(st<=end){
            int mid = st+(end-st)/2;
            if(st== end){
                return nums[st];
            }
            
            if(nums[mid]!= nums[mid-1] 
            && nums[mid]!= nums[mid+1]){
                return nums[mid];
            }
            //case1
            if(nums[mid]== nums[mid-1]){
                int left_length = mid-st+1;
                int right_length = end-mid;

                if(left_length % 2 == 0){
                       st = mid+1;
                }
                else{
                    end = mid;
                }
               
            }
            else if(nums[mid]== nums[mid+1]){
                int left_length = mid-st;
                int right_length = end-mid+1;
                
                if(right_length %2 == 0){
                   end = mid-1;
                }
                else{
                    st = mid;
                }
            }
        }
        return -1;
        

        
    }
};