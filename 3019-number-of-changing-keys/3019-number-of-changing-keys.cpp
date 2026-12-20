class Solution {
public:
    int countKeyChanges(string s) {
        // 32 ka difference hota hai
        int count = 0;
        for(int i=0;i<s.size()-1;i++){
            if(abs(s[i]-s[i+1])!=32 && abs(s[i]-s[i+1])!=0){
                count++;
            }
        }
        return count;
    }
};