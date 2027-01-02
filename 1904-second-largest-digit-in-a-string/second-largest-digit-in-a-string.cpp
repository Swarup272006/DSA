class Solution {
public:
    int secondHighest(string s) {
        // vector <int> sol ;

        // for (int i = 0 ; i < s.length() ; i++){
        //     if (s[i] >= '0' && s[i] <= '9'){
        //         int digit = s[i] - '0' ;
        //         if (find(sol.begin() , sol.end() , digit )==sol.end()){
        //             sol.push_back(digit);
        //         }
        //     }
        // }
        // sort(sol.begin(),sol.end() ,greater<int>());
        // if (1 < sol.size()){
        //     return sol[1] ;
        // }

        // return -1 ;

        int max = -1;
        int max2 = -1;

        for (int i = 0 ; i < s.length() ; i++){
            if (s[i] >= '0' && s[i] <= '9'){
                int digit = s[i] - '0' ;
                
                if (digit > max){
                    max2 = max ;
                    max = digit ;
                }

                else if (digit < max && digit > max2){
                    max2 = digit ;
                }
                    
            }
        }
        return max2 ;
    }
};