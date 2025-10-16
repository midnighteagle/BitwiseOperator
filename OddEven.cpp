#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number to cheak: ";
    cin>>n;
    if((n & 1) == 0 ){
        cout<<n<<" is a even number."<<endl;
    }
    if((n & 1) == 1){
        cout<<n<<" is a odd number."<< endl;
    }
    return 0;
}