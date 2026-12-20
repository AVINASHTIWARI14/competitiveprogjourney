class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int count=0;
        for(int i=0;i<chars.size();i++){
            char ch=chars[i];
            int ct=limits[i];
            int cc=0;
            for(int j=0;j<word.size();j++){
                if(word[j]==ch){
                    cc++;
                    if(cc==ct){
                        break;
                    }

                }
            }
                        count+=cc;
        }
        return count;
    }
};