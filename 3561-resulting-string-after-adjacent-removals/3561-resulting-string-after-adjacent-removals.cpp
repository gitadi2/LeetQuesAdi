// Stack (String Simulation)

class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string res="";

        for(int i=0;i<n;i++){
            if(!res.empty()){
                int diff=abs(res.back()-s[i]);

                if(diff==1|diff==25){
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(s[i]);
        }
        return res;
    }
};