#include <stdio.h>

#define ROWS 1000
#define COLL 1000
#define RPT 100

int main() {
    
    int the_array[ROWS][COLL];

    //  iterate through each row and collum 100 times
    for(int i = 0; i < RPT; i++) {
        for(int j = 0; j < ROWS; j++) {
            for (int k = 0; k < COLL; k++) {
                the_array[j][k] = j+k*i;
                printf("%d", the_array[j][k]);
            }
        }
    }
    return 0;
}