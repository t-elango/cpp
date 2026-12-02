#include<iostream>

using namespace std;
int main(){
    char op;
    int a,b;
    cout<<"Enter an operantion followed by two operands for that operation.\nEnter here: ";
    cin>>op>>a>>b;

    if(op=='+'){
        cout<<a+b;
    }else if(op=='-'){
        cout<<a-b;
    }else if(op=='*'){
        cout<<a*b;
    }else if(op=='%'){
        cout<<a%b;
    }else if(op=='/'){
        cout<<a/b;
    }else if(op=='^'){
        cout<<a^b;
    }else{
        cout<<"Invalid Input";
    }
    cout<<"\n";

}
