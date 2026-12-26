class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101);
        vector<int> res;
        for(int i = 0; i < bulbs.size(); i++)
        {
            ans[bulbs[i]]++;
        }
        for(int i=0;i<=100;i++)
        {
            if(ans[i]%2 == 1)
            {
                res.push_back(i);
            }
        }
        return res;
    }
};