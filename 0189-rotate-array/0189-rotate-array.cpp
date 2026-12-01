class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        /* int size = arr.size();
        if (size == 0) return;
        k = k%size;
        for(long long i=0;i<k;i++)
        {
            long long temp = arr[size-1];
            for(long long j=size-1;j>0;j--)
            {
                arr[j] = arr[j-1];
            }
            arr[0] = temp;
        } */

        int d=-1,temp,j;

        int n = arr.size();
        if(n==0) return;
        k = k%n;

        for(int i=0;i<gcd(n,k);i++)
        {
            j=i;
            temp = arr[i];

            while(1)
            {
                d = (j-k+n)%n;

                if(d==i) break;

                arr[j] = arr[d];
                j = d;
            }
            arr[j] = temp;
        }
    }

    int gcd(int a,int b)
    {
        if(b==0) return a;
        else
        {
            return gcd(b,a%b);
        }
    }
};