#include<iostream>
#include<string.h>
using namespace std;
    int sentence(string sen){
         int count=0;
        for(int i=0;i<sen.length();i++){
            if(sen[i] ==' '){
                count++;
            }
        }
        count++;
        return count;
    }
int main(){
    string sen;
    cout<<"Write the sentence :";
    getline(cin,sen);
    cout<<"Number of sentences are :"<<sentence(sen);

    return 0;
}