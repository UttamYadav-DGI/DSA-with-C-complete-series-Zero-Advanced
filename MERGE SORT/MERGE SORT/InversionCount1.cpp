#include<iostream>
#include<vector>
using namespace std;
int c=0;
int Inversion(vector<int>&a,vector<int>&b)
{
    int count=0;
    int i=0;
    int j=0;
    while(i<a.size() && j<b.size())
    {
        if(a[i]>b[j])
        {
            count+=(a.size()-i);
            j++;
        }
        else
        {
            i++;
        }
    }
    return count;
}
void merge(vector<int>&a,vector<int>&b,vector<int>&res)
{
    int i=0;
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size())
    {
        if(a[i]<=b[j]) res[k++]=a[i++];
        else res[k++]=b[j++];
    }
    if(i==a.size())
    {
       while(j<b.size())
       {
        res[k++]=b[j++];
       }
    }
    if(j==b.size())
    {
        while(i<a.size())
        {
            res[k++]=a[i++];
        }
    }
}
void mergesort(vector<int>&v)
{
   
   int n=v.size();
   if(n==1) return;
    int n1=n/2;
    int n2=n-n/2;
    vector<int>a(n1),b(n2);
    for(int i=0;i<n1;i++)
    {
        a[i]=v[i];
    }
    for(int i=0;i<n2;i++)
    {
        b[i]=v[i+n1]; //i+n1 isliye kiya hai because a[i] m n1 tk element chle gye hai or n1 ke agge k ele k lia (i+n1) kiya gya hai

    }
    mergesort(a);
    mergesort(b);
    //inversion
    c+=Inversion(a,b);
    merge(a,b,v);
    a.clear();//clear the vector a because space complexity redeuces
    b.clear();//clear the vector b because space complexity redeuces


}
int main()
{
    int arr[]={5,1,8,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v(arr,arr+n);

    mergesort(v);
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<c;
}
//tc o(nlogn)
// merge sort is stable 