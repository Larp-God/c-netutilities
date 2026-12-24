#include<stdio.h>
#include<stdint.h>

char* mac_ntop(unsigned char macaddr[6], char output[18]){
    snprintf(output, 18, "%02x:%02x:%02x:%02x:%02x:%02x", 
            (unsigned int) macaddr[0],
            (unsigned int) macaddr[1],
            (unsigned int) macaddr[2],
            (unsigned int) macaddr[3],
            (unsigned int) macaddr[4],
            (unsigned int) macaddr[5]);
    return output;
}