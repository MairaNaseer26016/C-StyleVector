#include <iostream>
#include <cassert>
#include "Vector.h"

using namespace std;

int main() {

    Vector v;
    assert(create(&v, sizeof(int)) == 1);

    int result;
    int value = 50;

    // Test pop on empty vector
    assert(pop(&v, &result) == 0);

    // Test get on empty vector
    assert(get(&v, 0, &result) == 0);

    // Test invalid index
    assert(set(&v, 5, &value) == 0);
    assert(remove(&v, 5) == 0);

    // Test insertion at beginning
    assert(insert(&v, 0, &value) == 1);
    assert(v.size == 1);

    // Test clear
    clear(&v);
    assert(v.size == 0);

    // Test capacity remains allocated
    assert(v.capacity == 2);

    destroy(&v);

    cout << "All edge-case tests have been passed!" << endl;
    return 0;
}
