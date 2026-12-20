class Solution {
public:
    bool checkIfPangram(string sentence) {
        int count=0;
        set<char> s(sentence.begin(),sentence.end());
        for(auto &x:s){
            if(x>='a' && x<='z'){
                count++;
            }
        }
        if(count==26){
            return 1;
        }
        return 0;
    }
};