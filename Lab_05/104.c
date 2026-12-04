#include<stdio.h>
enum Color {RED = 1, GREEN, BLUE, YELLOW};
int main(){
    int c;
    printf("1.RED 2.GREEN 3.BLUE 4.YELLOW\nEnter choice: ");
    scanf("%d", &c);
    switch(c){
        case RED: printf("Hex code: #FF0000\n"); break;
        case GREEN: printf("Hex code: #00FF00\n"); break;
        case BLUE: printf("Hex code: #0000FF\n"); break;
        case YELLOW: printf("Hex code: #FFFF00\n"); break;
        default: printf("Invalid color\n");
    }
    return 0;
}
