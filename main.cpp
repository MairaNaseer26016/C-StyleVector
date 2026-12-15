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

    remove(&vector, 1);

    int num = 800;
    insert(&vector, 1, &num);
    cout<<"NEW SIZE: "<<vector.size<<endl;

    int newval = 900;
    int result;
    set(&vector, 1, &newval);
    get(&vector, 1, &result);
    cout<<"Value at index 1: "<<result<<endl;
    cout<<"Updated value: "<<result<<endl;

    int removed;
    pop(&vector, &removed);
    cout<<"Removed: "<<removed<<endl;
    cout<<"New Size: "<<vector.size<<endl;

    cout<<"Size: "<<size(&vector)<<endl;
    cout<<"Capacity: "<<capacity(&vector)<<endl;

    for(int i = 0; i < vector.size; i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }

    destroy(&vector);

    return 0;

}