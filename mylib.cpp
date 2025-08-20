#include <iostream>
#include "mylib.h"

void revert_string(size_t size, std::string& st){
    std::cout<<"Address of st: "<<&st<<std::endl;
    std::cout<<"Length of st: "<<st.size()<<std::endl;
    //std::cout<<"Number of characters in st: "<<size<<std::endl;
    size_t mid = st.length()/2;
    std::cout<<"Length in half: "<<mid<<std::endl;
    std::cout<<"In the middle: "<<st[mid]<<std::endl;
    std::cout<<"At the end: "<<st[st.length()-1]<<std::endl;
    for (int i=0; i<mid; i++){
        for(int j=st.length()-1; j > mid; j--)
        {
            char t = st[i];
            //std::cout<<"temp: "<<t<<std::endl;
            st[i] = st[j];
            st[j] = t;
            //std::cout<<st[i];
        }
    }
}

size_t string_size_no_wspace(std::string& st){
    size_t count = 0;
    for(char c : st){
        if(!isspace(c)){
            count +=1;
        }
    }
    return count;
}
