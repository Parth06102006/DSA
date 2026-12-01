class Solution {
public:
   /*  void solve(int target,string temp,vector<string> &ans,int result,string num,int i){
        if(i==num.size()){
            return;
        }

        temp.push_back(num[i]); 
        result = compute(temp);

        string operations = "+*-";
        for(int j=0;j<operations.size();j++){
            if(target == result){
                ans.push_back(temp);
                return;
            }
            temp.push_back(operations[j]);
            solve(target,temp,ans,result,num,i+1);
            temp.pop_back();
        }
    } */

/*     int compute(string num){
        int result = num[0] - '0';
        int prev = num[0] - '0';

        for(int i=0;i<num.size()-1;i++){
            int n = num[i+1] - '0';
            if(num[i] == '+'){
                result += n;
                prev = n;
            }
            if(num[i] == '*'){
                result = result - prev + (prev*n);
                prev = n;
            }
            if(num[i] == '-'){
                result -= n;
                prev = -(n);
            }
        }

        return result;
    } */

    void solve(int index,vector<string> &ans,string num,int target,string temp,long long latestValue,long long prevValue){
        if(index == num.length()){
            if(latestValue == target) ans.push_back(temp);
            return;
        }

        for(int i=index;i<num.size();i++){
            
            if(i>index && num[index] == '0') return;

            string part = num.substr(index,i-index+1);
            long long current_num = stoll(part); 
            // Here the 2147483648LL wraps up to this -2147483648 for int so the answer would come out to be wrong hence the use of the long long is done
            
            if(index == 0){
                solve(i+1,ans,num,target,temp+part,current_num,current_num);
            }else{
                solve(i+1,ans,num,target,temp+"+"+part,latestValue+current_num,current_num);

                solve(i+1,ans,num,target,temp+"-"+part,latestValue-current_num,-current_num);

                solve(i+1,ans,num,target,temp+"*"+part,latestValue - prevValue + prevValue*current_num,prevValue*current_num);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        vector<string> ans;
        int result = 0;
        solve(0,ans,num,target,"",0,0);
        return ans;
    }
};