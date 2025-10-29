#include<iostream>
using namespace std;
    void count(int a[],int n){
        int c=1;
        int tc=1;
        int num;
        for(int i=1;i<n;i++){
           if(a[i]==a[i-1]){
               tc++;
           }else{
               tc=1;
           }
           if(tc>c){
               c=tc;
               num=a[i];
           }
            
        }
        cout<<"longest run : "<<c<<endl;
    cout<<"Consecutive "<<num<<"s."<<endl;        
    }
int main(){
    cout<<"How many number? ";
    int n;
    cin>>n;
    int a[n];
    cout<<"\nEnter numbers :";
    for(int i=0;i<n;i++){
            cin>>a[i];
        }
   
        count(a,n);
    return 0;
}