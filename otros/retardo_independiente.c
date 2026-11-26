// invented: make a simple while loop with a delay of 1 s, and every 5 s it will print "Hi!!"

#include <stdio.h>
#include <unistd.h>

#define LOOP_DELAY 1000000 // 1 second
#define HI_DELAY 5000000 // 1 s/iteration * 5 iterations = 5 seconds

int main() {
    
    int counter = 0; // loop iterations counter

    while(1) {

        printf("Hi with 1 second delay! \n");
        counter++;

        if (LOOP_DELAY*counter >= HI_DELAY) { // when we pass the threshold of 5 seconds, print this Hi, and reset the counter
            printf("Hi with 5 seconds delay! \n");
            counter = 0; 
        }

        usleep(LOOP_DELAY); // sleep for 1 second
    }

    return 0;
}
