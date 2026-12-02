class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int n = nums.size(); 
      vector<int> pref(n +1),suff(n +2);
      pref[0]=1;
      for(int i =1 ; i<=n ;++i) pref[i] = nums[i - 1] * pref[i -1];


      suff[n]=1;
      for(int i =n - 1 ;i >= 0 ;--i)
         suff[i] = nums[i] * suff[i + 1];

    vector<int> ans(n);
    for(int i=0;i < n;++i){
     // cout << pref[i] << " .   " << suff[i + 1] << endl;
      ans[i]=pref[i]*suff[i +1];
    }

    return ans;
    }
};
