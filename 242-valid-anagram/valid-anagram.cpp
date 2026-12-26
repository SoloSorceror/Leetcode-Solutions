class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp;
        for(auto &a: s){
            mp[a]++;
        }
        for(auto &a: t){
            mp[a]--;
            if(mp[a] == 0){
                mp.erase(a);
            }
        }
        if(mp.empty()) return true;
        return false;
    }
};