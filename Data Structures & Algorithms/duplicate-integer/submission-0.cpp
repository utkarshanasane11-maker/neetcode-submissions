class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool count = false;
        int i=0;
        int j=1;
        for (int i=0;i<nums.size();i++)
        {
           for (int j=i+1;j<nums.size();j++)
           {
            if (nums[i]==nums[j])
            {
                count = true;
                break;
            }
           }
           if (count==true)
           {
            break;
           }
        }
        if (count==true)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};