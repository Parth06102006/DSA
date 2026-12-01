class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        // --------- BRUTE FORCE ---------------
        // inserting the elements in the nums1 array
        // nums1.insert(nums1.end(),nums2.begin(),nums2.end());

        // sort the nums1 array
        // sort(nums1.begin(),nums1.end());

        // Size of the Array
        // int n =  nums1.size();

        //if the size is odd
        // if(n%2==1) return (double)nums1[(n-1)/2];

        //if the size is even
        // return (double)(nums1[(n-1)/2]+nums1[((n-1)/2)+1])/2.0;
        // TIME COMPLEXITY : O(M+N) + O(M+N)(log(M+N)) > O(log(M+N))
    int n1 = nums1.size(),n2=nums2.size();
    int i=0,j=0;
    int n = n1+n2;
    int ind2 = n/2;
    int ind1 = ind2-1;
    int cnt = 0;
    int ind1el = -1 , ind2el = -1;

    while(i<n1 && j<n2)
    {
        if(nums1[i]<nums2[j]){
            if(cnt==ind1) ind1el = nums1[i];
            if(cnt==ind2) ind2el = nums1[i];
            cnt++;
            i++;
        }else{
            if(cnt==ind1) ind1el = nums2[j];
            if(cnt==ind2) ind2el = nums2[j];
            cnt++;
            j++;
        }
    }

    while(i<n1)
    {
        if(cnt==ind1) ind1el = nums1[i];
        if(cnt==ind2) ind2el = nums1[i];
        cnt++;
        i++;
    }

    while(j<n2)
    {
        if(cnt==ind1) ind1el = nums2[j];
        if(cnt==ind2) ind2el = nums2[j];
        cnt++;
        j++;
    }

    if((n1+n2)%2==1) return (double)ind2el;

    //if the size is even
    return (double)(ind1el+ind2el)/2.0;
    }
};