class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if(n==0) return;
        else{
            vector<int> res;
            int j1=0; int j2=0;
            while(j1<m && j2<n){
                if(nums1[j1]<nums2[j2]){
                    res.push_back(nums1[j1]);
                    ++j1;
                } 
                else if(nums1[j1]>nums2[j2]){
                    res.push_back(nums2[j2]);
                    ++j2;
                }
                else if(nums1[j1]==nums2[j2]){
                    res.push_back(nums2[j2]);
                    res.push_back(nums2[j2]);
                    j1++;
                    j2++;
                }
            }
            while(j1<m){
                res.push_back(nums1[j1]);
                j1++;
            }
            while(j2<n){
                res.push_back(nums2[j2]);
                j2++;
            }
            nums1=res;
        }
    }
};