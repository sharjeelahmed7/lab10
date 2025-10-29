#include<iostream>
using namespace std;
void tps(int a[4][3]){
    int b[3][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            b[j][i]=a[i][j];
        }
    }
      for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<b[i][j]<<"\t";
        }
        cout<<endl;
    }   
    
}
int main(){
    int a[4][3]={{9,5,7},{1,3,6},{5,4,1,},{0,8,2}};
    cout<<"Input matrix(3x4) :"<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }   
    cout<<"output transpose(4x3) :"<<endl;
     tps(a);
    
    
    return 0;
}