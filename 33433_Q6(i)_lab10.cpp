#include<iostream>
#include<ctime>
using namespace std;
void rand(int n,int r,int random[],int size){
    cout<<"Random generated numbers : ";
     srand(time(0));
    for(int i=0;i<size;i++){
      random[i]=rand()%r;
    }
       for(int i=0;i<size;i++){
      cout<<random[i]<<" ";
    }
}

int main(){
   cout<<"How many numbers to generate :";
   int n;
   cin>>n;
   cout<<"\nEnter maximum limit :";
   int r;
   cin>>r;
   int random[n];
   rand(n,r,random,n);
   
    
    return 0;
}