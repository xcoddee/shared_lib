#include <iostream>
#include "mylib.h"

int main(){
    std::string mstring = "well done";
    std::cout<<"Address of mstring: "<<&mstring<<std::endl;
    size_t count = string_size_no_wspace(mstring);
    revert_string(count, mstring);
    std::cout<<"Reversion of mstring: "<<mstring<<std::endl;
    return 0;
}
