class Solution {
public:
bool isPrime(int x) {
        if(x < 2) return false;

        for(int i = 2; i * i <= x; i++) {
            if(x % i == 0) return false;
        }

        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        vector<int> ans;
 int n = nums.size();
        for (int i = 0; i < n; i++) {
            ans.push_back(nums[i][i]);
        }
        

        for (int i = 0; i < n; i++) {
            ans.push_back(nums[i][n - 1 - i]);
        }
int maxi=0;
        for(int x:ans){
            if(isPrime(x)){
                maxi=max(maxi,x);
            }
        }
        return maxi;
    }
};