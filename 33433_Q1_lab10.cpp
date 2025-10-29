#include<iostream>
#include<climits>
using namespace std;
    int min(int a,int b){
    if(a<b){
        return a;
    }else{return b;
    }
    }
    int max(int a,int b){
       if(a>b){
        return a;
    }else{return b;
    }
    }
int main(){
int size;
cout<<"how many number would you input? :";
cin>>size;
int *input=nullptr;
input= new int[size];
for(int i=0;i<size;i++){
    cout<<"Enter number: ";
    cin>>input[i];
}
 int mini=INT_MAX;
 int maxi=INT_MIN;
 for(int i=0;i<size;i++){
    mini= min(mini,input[i]);
    maxi=max(maxi,input[i]);
}
 
 cout<<"Minimum : "<<mini<<endl;
 cout<<"Maximum : "<<maxi;

    return 0;
}