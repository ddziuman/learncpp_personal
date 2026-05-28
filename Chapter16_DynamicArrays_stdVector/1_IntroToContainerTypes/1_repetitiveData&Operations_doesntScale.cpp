#include <iostream>

int main() {
    // When we have a lot of data, and try to give each atomic part of data names: it quickly becomes unscalable:
    // 1) Defining a lot of data: does no scale
    int testScore1 {};
    int testScore2 {};
    int testScore3 {};
    int testScore4 {};
    int testScore5 {};
    int testScore6 {};
    int testScore7 {};
    int testScore8 {};
    int testScore9 {};
    int testScore10 {};
    int testScore11 {};
    int testScore12 {};
    int testScore13 {};
    int testScore14 {};
    int testScore15 {};
    int testScore16 {};
    int testScore17 {};
    int testScore18 {};
    int testScore19 {};
    int testScore20 {};
    int testScore21 {};
    int testScore22 {};
    int testScore23 {};
    int testScore24 {};
    int testScore25 {};
    int testScore26 {};
    int testScore27 {};
    int testScore28 {};
    int testScore29 {};
    int testScore30 {};

    // 2) Performing operations on a lot of data: doesn't scale
    int average { (testScore1 + testScore2 + testScore3 + testScore4 + testScore5
     + testScore6 + testScore7 + testScore8 + testScore9 + testScore10
     + testScore11 + testScore12 + testScore13 + testScore14 + testScore15
     + testScore16 + testScore17 + testScore18 + testScore19 + testScore20
     + testScore21 + testScore22 + testScore23 + testScore24 + testScore25
     + testScore26 + testScore27 + testScore28 + testScore29 + testScore30)
     / 30 };

     // 3) Practically Fixed, we are not able to insert another score nor in
     // the beginning, nor inside these. We also can't remove any from the beginning / from the inside.
     // [otherwise -- all names have to be changed, all their usage also changed]

     // 4) putting them all into 'struct' / 'class' doesn't solve all the issues:
     // each object still has to be accessed individually, named individually, etc.
     // All 'struct' will do is group them together in a passable-to-function related entity.
     struct Data {
        int score1 {};
        int score2 {};
        // ...
        int score30 {};
     };




}
