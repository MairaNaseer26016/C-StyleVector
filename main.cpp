#include<iostream>
#include"Vector.h"
using namespace std;

int main() {
    struct Vector vector;
    create(&vector, sizeof(int));
    int a = 10, b = 20, c = 30;
    push(&vector, &a);
    push(&vector, &b);
    push(&vector, &c);

    cout<<"Size: "<<vector.size<<endl;
    cout<<"Capacity: "<<vector.capacity<<endl;

    destroy(&vector);

    return 0;

}