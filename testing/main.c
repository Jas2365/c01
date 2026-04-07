#include <stdio.h>
#include <math.h>



int main() {

    char* fa = "À̧"; // not working
    char* fb = "À"; // working 
    printf("fa :%i\n", fa);
    printf("fb :%i\n", fb);
   
    return 0;
}



// float posy = 100;
// float accel_y = 980;
// float velocity_y = 0;
// float ground = 700 - 10;
// float delta_time = 0.015;
// float mass = 100;
// float force = 0;
// int detect = 0;

// void print_res(){
//     printf("height :[%f] \t| velocity:[%f]   \t| accel_y: [%f]\n", posy, velocity_y, accel_y);
// }
// void calc(int i){
//     // force = mass * accel_y;
//     // velocity_y = sqrt(2 * force * posy);
//     velocity_y += accel_y * delta_time;
//     posy += velocity_y * delta_time;

//     if(posy > 103) {
//         velocity_y *= -1;
//     }
//     if(posy > 103.7){
//         detect = 1;
//     }
//     if(detect){
//         printf("Detected at %i | ", i);
//         print_res();
//     } 
// }
// print_res();

// for(int i = 0; i < 100; i++) {   
//     calc(i);
// }
// if(!detect) {
//     printf("none\n");
// }
