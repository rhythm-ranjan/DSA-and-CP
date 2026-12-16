class Solution {
public:
    bool isAnagram(string s, string t) {
            if(s.size() != t.size()){
            return false;
        }

        unordered_map<char,int> ms,mt;

        for(int i = 0; i < s.size(); i++){           // not needed of this loop as maps mei automatically zero se hi iniatlized hote hai
            ms[s[i]] = 0;
            mt[t[i]] = 0;
        }

        for(int i = 0; i < s.size(); i++){        
            ms[s[i]]++;
            mt[t[i]]++;
        }

        for(int i = 0; i < s.size(); i++){           // we can compare maps by ms == mt , it doesnt matter whether the map is unordered or not
            if(ms[s[i]] != mt[s[i]]){
                return false;
            }
        }

        return true;   
    }
};