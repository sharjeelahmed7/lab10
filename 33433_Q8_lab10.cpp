#include<iostream>
using namespace std;
bool diagonal(int a[][100],int s){
    int sum1=0;
    for(int i=0;i<s;i++){
        for(int j=0;j<s;j++){
            if(i==j){
                sum1+=a[i][j];
            }
        }
    }
    int sum2=0;
       for(int i=0;i<s;i++){
        for(int j=0;j<s;j++){
            if(j==s-i-1){
                sum2+=a[i][j];
            }
        }
    }
    if(sum1!=sum2){
        return false;
    }else{
        return true;
    }
          
    
}
bool rows(int a[][100],int s){
    int target=0;
   for(int j=0;j<s;j++){
       target+=a[0][j];
   }
    for(int i=1;i<s;i++){
        int sum=0;
        for(int j=0;j<s;j++){
           sum+=a[i][j];
        }
        if(sum!=target){
        return false;
        }
       
       
        }
        return true;
    }
bool cols(int a[][100],int s){
    int target=0;
   for(int i=0;i<s;i++){
       target+=a[i][0];
   }
    for(int i=1;i<s;i++){
        int sum=0;
        for(int j=0;j<s;j++){
           sum+=a[i][j];
        }
        if(sum!=target)
        return false;
    }
       return true;
    }
int main(){
    cout<<"Enter size of matrix :";
    int s;
    cin>>s;
    cout<<"Enter elements of matrix :";
    int a[100][100];
    for(int i=0;i<s;i++){
        for(int j=0;j<s;j++){
            cin>>a[i][j];
        }
    }
        cout<<"Matrix :"<<endl;
      for(int i=0;i<s;i++){
        for(int j=0;j<s;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
  bool rowcheck= rows(a,s);
  bool colcheck= cols(a,s);
  bool dglcheck= diagonal(a,s);
  cout<<"Matrix is magic square :";
   if(rowcheck&&colcheck&&dglcheck){
       cout<<"true";
   }else{
       cout<<"false";
   }
}