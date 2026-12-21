#include<iostream>
using namespace std;

int prime(int n){
    if(n<=1)
    return false;
    for(int i=2;i<n/2;i++){
        if(n%i ==n)
        return false;
    }
    return true;
}
int main(){
    
return 0;
}