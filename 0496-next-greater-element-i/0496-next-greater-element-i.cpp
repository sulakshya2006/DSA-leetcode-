class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        stack<int> st;
        unordered_map<int,int> mp;

        for(int j=0;j<nums2.size();j++){
            while(!st.empty() && st.top()<nums2[j]){
                mp[st.top()]=nums2[j];
                st.pop();
            }
            st.push(nums2[j]);
        }
        while(!st.empty()){
            mp[st.top()]=-1;
            st.pop();
        }
        for(int i=0;i<nums1.size();i++){
            ans.push_back(mp[nums1[i]]);
        }
        return ans;
    }
};