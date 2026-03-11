// #include <iostream>
#include<bits/stdc++.h>
using namespace std;

// time complexity is O(n)
// space complexity is O(n)

vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        
        unordered_map <int , int > mp;
        
        for(int i=0; i<nums.size(); i++)
        {
          int val = target - nums[i];
          
          if(mp.find(val) != mp.end())
          {
            
            return {mp[val] , i};
          }
          
          mp[nums[i]] = i;
        }
        
        return ans;
    }
    
int main() 
{
    vector<int> nums = {2,5,7,15,4,6,8,9};
    nums = twoSum(nums , 20);
    cout << "ANS : " << nums[0] <<"  "<<nums[1];
    return 0;
}