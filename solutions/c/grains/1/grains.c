#include "grains.h"
#include<math.h>

uint64_t square(uint8_t index){
    return pow(2,index-1);
}

uint64_t total(void){
    uint64_t t=pow(2,64);
    return t-1;
}
