#include <iostream>
#include "TaskList.h"
using namespace std;

int main() {

    LinkedList list;

    list.add("Math");
    list.add("Science");
    list.add("English");
    list.add("Art");

    list.display();

    return 0;
}
