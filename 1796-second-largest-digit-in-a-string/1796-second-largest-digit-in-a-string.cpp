class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                int v = s[i] - '0';
                arr.push_back(v);
            }
        }
        int maxi = -1;
        int smaxi = -1;
        for(int i = 0; i < arr.size(); i++) {
            if(maxi < arr[i]) {
                smaxi = maxi;
                maxi = arr[i];
            }
            else if(smaxi < arr[i] && arr[i] != maxi) smaxi = arr[i];
        }
        return smaxi;
    }
};