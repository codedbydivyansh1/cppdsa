
// 1st solution

// class Solution {
// public:
//     void rotateclockwise(vector<int>& arr, int k) {
//         // code here
        
        
//         while(k){
//         int n = arr.size();
        
//         int temp = arr[n-1];
        
//         for(int i = n-2;i>=0;i--){
//             arr[i+1] = arr[i];
//         }
//         arr[0] = temp; 
//         }
        
//         k--;
//     }
// };



// class Solution {
//   public:
//     void rotateclockwise(vector<int>& arr, int k) {
        
//         int n = arr.size();
//         vector<int>nums(n);
//         // create new array
        
        
//         // itterate over the arr(array)
//         for(int i = 0;i<n;i++){
//             nums[(i+k)%n]  = arr[i];
//         }
        
        
//         // copy new array to older array
        
//         for(int i = 0;i<n;i++){
//             arr[i] =  nums[i];
//         }
//     }
// };



