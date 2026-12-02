#include<iostream>

int main(){

    double a, b;
    std::cout<<"Enter value 1 : ";
    std::cin>>a;
    std::cout<<"Enter value 2 : ";
    std::cin>>b;

    float val1=a,val2=b;

    float smallest = (val1 > val2 )? val1 : val2;
    std::cout<<"Smallest value is "<<smallest<<"\n";
    std::cout<<"Largest value is "<<((smallest==val1) ? val1 : val2) <<"\n";

    std::cout<<"Sum of two values: "<< (val1 + val2) <<"\n";
    std::cout<<"Difference of two value is "<< (val1 - val2) <<"\n";

    std::cout<<"Product : "<<(val1*val2)<<"\n";
    float ratio;
    if(val2==0){
        ratio=0;
    }else{
        ratio=static_cast<float>(val1)/val2;
    }
    if(ratio==0){
        std::cout<<"The value if undefined since a value is zero\n";
    }else{
        std::cout<<"The ratio b/w two values is : "<<ratio<<"\n";
    }
}