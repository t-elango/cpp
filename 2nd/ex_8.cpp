#include<iostream>

int main(){
    int a;
    std::cout<<"Enter a number: ";
    std::cin>>a;
    std::cout<<a<<" is an "<<((a%2==0) ? "Even number." : "Odd number.")<<"\n";
}