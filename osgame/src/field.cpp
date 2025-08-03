#include <iostream>
#include "field.hpp"


void showfield(int field[3][3]){
    for(int y=0; y<3;y=y+1){
        for(int x=0; x<3; x=x+1){
            std::cout<<field[x][y];
        }
        std::cout<<"\n";
    }

}