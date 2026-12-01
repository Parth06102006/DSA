class Solution {
public:
    int myAtoi(string s) {
        int j = 0;
        char k = s[0];
        while(k == ' ')
        {
            j = j+1;
            k = s[j];
        }
        long long number = 0;
        int isNegative = false;
        int i = j;
        cout<<s[i]<<endl;
        if(s[i] == '+' ) i = i+1;
        else if(s[i] == '-')
        {
            isNegative = true;
            i = i+1;
        }
        for(;i<s.size();i++)
        {
            if(isdigit(s[i])){
                number = number*10 + (s[i] - '0');
                if(!isNegative && number > INT_MAX) {number = INT_MAX;break;}
                else if(isNegative && (number-1) > abs(INT_MIN+1)) {number = INT_MIN;break;}
            }
            else{
                break;
            }
        }
        if(isNegative) {
            if(number == INT_MIN) return number;
            return -1*number;
        }
        return number;
    }
};