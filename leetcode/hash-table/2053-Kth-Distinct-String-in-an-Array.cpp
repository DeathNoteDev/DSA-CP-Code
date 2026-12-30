class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> mp;

        for(int i=0; i<n; i++){
            mp[arr[i]]++;
        }

        vector<string> ans;
        for(int i=0 ;i<n; i++){ //To preserve original order we are not traversing map
            int freq = mp[arr[i]];
            if(freq == 1){
                ans.push_back(arr[i]);
            }
        }

        if(k > ans.size()){
            return "";
        }
        return ans[k-1];
    }
};