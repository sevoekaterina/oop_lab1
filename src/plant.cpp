#include "plant.h"

int growingDay(int UpSpeed, int DownSpeed, int desiredHeight) {
    if (desiredHeight <= 0) {
        return 0;
    }
    
    int currentHeight = 0;
    int day = 0;
    
    while (currentHeight < desiredHeight) {
        day++;
        currentHeight += UpSpeed;
        
        if (currentHeight >= desiredHeight) {
            return day;
        }
        
        currentHeight -= DownSpeed;
        
        if (day > 1000000) {
            return -1;
        }
    }
    
    return day;
}
