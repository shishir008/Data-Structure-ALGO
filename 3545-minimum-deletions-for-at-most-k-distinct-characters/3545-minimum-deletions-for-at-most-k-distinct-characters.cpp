class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map <char,int> counter;

        for(int i=0;i<s.size();i++){
            counter[s[i]]++;
        }
        int n= counter.size();
        if(n<=k) return 0;

        int deletion=n-k;
  int result=0;
        for(int j=0;j<deletion;j++){
            auto it = min_element(counter.begin(), counter.end(), [](const auto& a, const auto& b) {
    return a.second < b.second;
});

   result+=it->second;
   counter.erase(it);

        }
        return result;
    }
};