#include<iostream>
using namespace std;
int coladd(int a[3][3],int col){
    int sum=0;
   for(int i=0;i<3;i++){
    sum+=a[i][col];
   }
   return sum;
}
int main(){
    int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    cout<<"Matric:"<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<a[i][j]<<"\t"; 
    }
cout<<endl;
}
cout<<"Which colomn?";
int col;
cin>>col;

cout<<"\nSum ="<<coladd(a,col-1);

    return 0;
}