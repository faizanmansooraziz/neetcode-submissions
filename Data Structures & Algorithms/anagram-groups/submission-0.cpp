class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    
    unordered_map<string, vector<string>> mp;

    for (int i=0; i<strs.size(); i++){
        string s = strs[i];
        int tally[26]={0};
        for (int j=0; j<s.length(); j++){
        tally[s[j]-'a']++;
        }

    string key="";
    for(int k=0;k<26;k++){
        key = key + to_string(tally[k]);
        key = key + '#';
    }

    mp[key].push_back(s);

    }

    vector<vector<string>> result;
    for(auto& entry: mp){
        result.push_back(entry.second);
    }
    return result;
    }
};
