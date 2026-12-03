class Solution {
public:
    int titleToNumber(string str) {
        int n=str.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum=sum*26+(str[i]-'A'+1);
        }

        return (int)sum;
    }
};