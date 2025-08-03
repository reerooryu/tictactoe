#include <iostream>


void printNums(int *arr);

void loop(int par);


int main(){
    int nums[5] = {3,8,6,5,7};
    printNums(nums);
    // int x;
    // std::cin>>x;
    // loop(x);
    
}

void printNums(int *arr){
    std::cout<<&arr[1]<<"\n";
    for(int a=0;a<5;a=a+1){
        std::cout<<arr[a]<<"\n";
    }
}

void loop(int par){
    if(par<50){
        for(int i=0;i<par+1;i=i+1){
            std::cout<<i<<"\n";
        }
    }
    else{
        std::cout<<"error\n";
    }
}