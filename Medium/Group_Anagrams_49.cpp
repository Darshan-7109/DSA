class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        map<vector<int>,vector<string>> outmap;
        for(string x:strs)    
        {
            vector <int> freq(26,0);
            for(char c:x)
            {
                freq[c-97]++;
            }
            outmap[freq].push_back(x);
        }
        vector <vector<string>> out;
        for(auto x: outmap)
        {
            out.push_back(x.second);
        }
        return out;
    }
};
