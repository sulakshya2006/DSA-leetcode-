class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        int n=digits.size();
        vector<int> freq(10,0);
        vector<int> ans;

        for(int x:digits){
            freq[x]++;
        }
        for(int i=100;i<=998;i+=2){
            int a=i/100;
            int b=(i/10)%10;
            int c=i%10;

            vector<int> temp(10,0);
            temp[a]++;
            temp[b]++;
            temp[c]++;

            bool valid=true;
            for(int j=0;j<10;j++){
                if(temp[j]>freq[j]){
                    valid=false;
                    break;
                }
            }
            if(valid){
                ans.push_back(i);
            }
        }
        return ans;
    }
};