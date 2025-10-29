#include<iostream>
#include<ctime>
#include<cmath>
using namespace std;
void stats(int n,int r,int random[],int size){
    cout<<"Random generated numbers : ";
     srand(time(0));
    for(int i=0;i<size;i++){
      random[i]=rand()%r;
    }
       for(int i=0;i<size;i++){
      cout<<random[i]<<" ";
    }
   
}
   void mean(int random[],int n,int size){
       double sum=0.0;
     for(int i=0;i<size;i++){
      sum+=random[i];
    }
    cout<<"\nMean = "<<sum/n<<endl;
   }
   void SD(int random[],int n,int size){
        double sum=0.0;
     for(int i=0;i<size;i++){
      sum+=random[i];
    }
    double sums=0.0;
    for(int i=0;i<size;i++){
        sums+=random[i]*random[i];
    }
    double var=(n*(sums)-(sum*sum))/(n*(n-1));
    cout<<"Std. Dev = "<<sqrt(var);
   }
int main(){
   cout<<"How many numbers to generate :";
   int n;
   cin>>n;
   cout<<"\nEnter maximum limit :";
   int r;
   cin>>r;
   int random[n];
   stats(n,r,random,n);
   mean(random,n,n);
   SD(random,n,n);
   
    
    return 0;
}