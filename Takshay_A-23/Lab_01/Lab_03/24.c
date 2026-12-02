#include<stdio.h>
struct Book {
    char title[50];
    char author[50];
    float price;
};
void readbook(struct Book *b){
    printf("Enter book title: ");
    scanf("%s",&(*b).title);
    printf("Enter author name: ");
    scanf("%s",&(*b).author);
    printf("Enter book price: ");
    scanf("%f",&(*b).price);
    return *b;
}
void displayBook(struct Book b){
    printf("Book information\n");
    printf("Title: %s\n",b.title);
    printf("Author: %s\n",b.author);
    printf("Price: %f\n",b.price);
}
int main(){
    struct Book b1;
    readbook(&b1);
    displayBook(b1);
    return 0;
}