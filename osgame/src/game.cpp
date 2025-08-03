#include <iostream>
#include "field.hpp"

int field[3][3] = {{0,0,0},{0,0,0},{0,0,0}};


void play(int choiceY, int choiceX, int XO){
    if(XO == 1){
        field[choiceY][choiceX] = 1;
    }
    else{
        field[choiceY][choiceX] = 0;
    }
}

int userX;
int userY;
int userbool;

int main(){
    while(true){
    std::cout<<"Enter X coordinate:";
    std::cin>>userX;
    std::cout<<"Enter Y coordinate:";
    std::cin>>userY;
    std::cout<<"Enter team\n";
    std::cin>>userbool;
    play(userX,userY,userbool);
    showfield(field);

    }
    

}