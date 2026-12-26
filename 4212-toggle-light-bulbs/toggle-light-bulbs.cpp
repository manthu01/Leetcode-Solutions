class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       set<int> s;
        int n=bulbs.size();
        for(int i=0;i<n;i++)
            {
              if(s.count(bulbs[i])>0) s.erase(bulbs[i]);
                else s.insert(bulbs[i]);
            }
        vector<int> ans(s.begin(),s.end());
        return ans;
    }
};