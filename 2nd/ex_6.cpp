#include<iostream>
#include<utility>

int main(){
    int a,b,c;
    std::cout<<"Enter three integer values by pressing enter on each values entered: ";
    std::cin>>a>>b>>c;

    if(a>b) std::swap(a,b);
    if(b>c) std::swap(b,c);
    if(a>b) std::swap(a,b);

    std::cout<<a<<" "<<b<<" "<<c<<" \n";
}   