#include <iostream>
#include <vector>

using namespace std; 

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::cout << "The size of the vector is " << nums.size() << std::endl; 
        for (int i = 0;i < nums.size(); i++)
            {
                int j = i + 1; 
                for (; j < nums.size();)
                {
                    if(nums[i] + nums[j] == target)
                        {
                            std::cout << nums[i] << " + " << nums[j] << std::endl; 
                             vector<int> a = {i,j}; 
                            return a;
                        }
                    j++;
                }
            }
         vector<int> a = {0,0};
         return a;  
    }   
};

int main()
{
    // all the tests has been passed with the given class 

    std::vector a = {2,7,11,15};
    std::vector secondcase = {3,2,4};  
    Solution first; 
    vector<int> b = first.twoSum(a,9);
    std::cout << b[0] << ", " << b[1] << std::endl;
    return 0; 
}