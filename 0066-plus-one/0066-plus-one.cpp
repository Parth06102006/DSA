class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int lastElem = digits[n-1];

        if(lastElem + 1 > 9)
        {   
            int m = n;
            int carry = 1;
            while(m>0 && carry == 1)
            {
                int number = digits[m-1];
                int sum = number + 1;
                if(sum>9)
                {
                    digits[m-1] = 0;
                    carry = 1;
                }
                else
                {
                    digits[m-1] = sum;
                    carry = 0;
                }
                m--;
            }

            if(carry)
            {
                cout<<"HEY HEY"<<endl;
                digits.insert(digits.begin(),carry);
            }

        }   
        else
        {
            digits[n-1] = lastElem + 1;
        }

        return digits;
    }
};