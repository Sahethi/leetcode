class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        // unordered_map<int, int> freq1;
        // vector<int> result;

        // for(int num : nums1){
        //     freq1[num]++;
        // }

        // for(int i=0; i<nums2.size(); i++){
        //     if(freq1[nums2[i]] > 0){
        //         result.push_back(nums2[i]);
        //         freq1[nums2[i]]--;
        //     }
        // }

        // return result;

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        vector<int> result;

        int i=0, j=0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i] == nums2[j]){
                result.push_back(nums1[i]);
                i++;
                j++;
            }else if(nums1[i] < nums2[j]){
                i++;
            }else{
                j++;
            }
        }

        return result;
        /**

        4, 5, 9
        4, 4, 8, 9 , 9
        **/


    }
};