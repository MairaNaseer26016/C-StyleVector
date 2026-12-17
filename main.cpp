#include<iostream>
#include"Vector.h"
using namespace std;

int main() {
    //empty vector
    Vector v;
    create(&v, sizeof(int));
    int res = 0;
    int value = 50;

    // pop testing
    cout<<"Pop empty: "<<pop(&v, &res)<<endl;

    // get testing
    cout<<"Get empty: "<<get(&v, 0, &res)<<endl;

    // invalid index
    cout<<"Invalid set: "<<set(&v, 5, &value)<<endl;

    // invalid remove
    cout<<"Invalid remove: "<<remove(&v, 5)<<endl;

    // insert testing
    insert(&v, 0, &value);

    cout<<"Size after insert: "<<size(&v)<<endl;

    // clear testing
    clear(&v);

    cout<<"Size after clear: "<<size(&v)<<endl;

    // destroy testing
    // destroy(&vector);

    Vector vector;
    create(&vector, sizeof(int));
    int a = 10, b = 20, c = 30;

    push(&vector, &a);
    push(&vector, &b);
    push(&vector, &c);

    cout<<"Size: "<<size(&vector)<<endl;
    cout<<"Capacity: "<<capacity(&vector)<<endl;

    int result;
    for (int i = 0; i < size(&vector); i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }
    cout<<endl;

    // pop testing
    int removed;
    pop(&vector, &removed);
    cout<<"After pop: "<<removed<<endl;

    // set testing
    int newvalue = 99;
    set(&vector, 0, &newvalue);

    // remove testing
    remove(&vector, 1);
    cout<<"Final vector values: ";
    for (int i = 0; i < size(&vector); i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }
    cout<<endl;
    cout<<"Final size: "<<size(&vector)<<endl;

    // insert testing
    int x = 200, y = 300;
    insert(&vector, 1, &x);
    insert(&vector, 2, &y);
    cout<<"After insert: ";
    for (int i = 0; i < size(&vector); i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }
    cout<<endl;

    // find testing
    int searchnumber = 30;
    int index = find(&vector, &searchnumber);
    cout<<"30 found at index: "<<index<<endl;

    // reverse testing
    reverse(&vector);
    cout<<"After reverse: ";
    for (int i = 0; i < size(&vector); i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }
    cout<<endl;

    // reserve testing
    reserve(&vector, 10);
    cout<<"After reserve: Size: "<<size(&vector)<<", Capacity: "<<capacity(&vector)<<endl;

    // resize testing
    resize(&vector, 5);
    cout<<"After resize: Size: "<<size(&vector)<<", Capacity: "<<capacity(&vector)<<endl;

    // display elements
    cout<<"After resize: ";
    for (int i = 0; i < size(&vector); i++) {
        get(&vector, i, &result);
        cout<<result<<" ";
    }
    cout<<endl;

    // shrink testing
    shrink(&vector);
    cout<<"After shrink: Size: "<<size(&vector)<<", Capacity: "<<capacity(&vector)<<endl;

    // clear testing
    clear(&vector);
    cout<<"After clear: Size: "<<size(&vector)<<", Capacity: "<<capacity(&vector)<<endl;

    destroy(&vector);

    // TEST 02
    Vector vector2;
    create(&vector2, sizeof(float));
    float f1 = 10.5, f2 = 20.45, f3 = 600.75;
    push(&vector2, &f1);
    push(&vector2, &f2);
    push(&vector2, &f3);

    cout<<"Size: "<<size(&vector2)<<endl;
    cout<<"Capacity: "<<capacity(&vector2)<<endl;

    float result2;
    cout<<"Elements: ";
    for (int i = 0; i < size(&vector2); i++) {
        get(&vector2, i, &result2);
        cout<<result2<<" ";
    }
    cout<<endl;

    destroy(&vector2);

    return 0;
}
