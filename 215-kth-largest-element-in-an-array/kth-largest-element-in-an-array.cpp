class Solution {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int max_size;
    
    int findKthLargest(vector<int>& nums, int k) {
        max_size = k;
        
        for(int i=0;i<nums.size();i++){
            pq.push(nums[i]);
        
        
        if(pq.size() > max_size){
            pq.pop();
        }
        }
        return pq.top();
    }
};