class Solution {
public:
    int strStr(string haystack, string needle) {
        int j = 0;
        int i =0;
        int index = 0;
        while(haystack.size() != i && needle.size() != j){
            if(haystack[i] == needle[j]){
                i++;
                j++;
            }else{
                i = i - j + 1;
                j = 0;
            }
        }
        if(j == needle.size()){
            return  i - j;
        }
        return -1;
    }
};