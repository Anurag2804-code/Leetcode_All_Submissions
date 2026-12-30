class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n==0){
            return "";
        }
        int s=INT_MAX;
        int l=0;
        for(int i=0;i<n;i++){
            if(strs[i].size()<s){
                s=strs[i].size();
                l=i;
            }
        }
        int a=-1;
        int k=1;
        int h=1;
        for(int i=0; i<s;i++){
            if(k==1){
                for(int j=0;j<=n-2;j++){
                    if(strs[j][i]==strs[j+1][i]){
                        continue;
                    }
                    else{
                        if(i==0){
                            h=0;
                            break;
                        }
                        else{
                            a=i;
                            k=0;
                            break;
                        }
                    }
                }
            }
            else{
                break;
            }

        }
        if(h==0){
            return "";
        }
        else{
            if(a!=-1){
                return strs[l].substr(0,a);
            }
            else{
                return strs[l].substr(0,s);
            }
            
        }
    }
};