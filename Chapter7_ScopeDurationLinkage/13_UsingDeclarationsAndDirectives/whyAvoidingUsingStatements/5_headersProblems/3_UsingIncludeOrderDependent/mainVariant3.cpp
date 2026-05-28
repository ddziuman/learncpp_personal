// At least, the ordering issues in variants #1/#2 are obvious enough, but when we introduce transitive includes,
// this becomes even more confusing (but basically demonstrates the same thing)

#include "headerComplete.h"
#include <iostream>

int main() {
    print("mainVariant3 msg (why the heck the 'double' print is called one would ask?)", 2);
}