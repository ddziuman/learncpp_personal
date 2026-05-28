struct Foo2 {
  int m_first {m_second};  // UB, accessing 'm_second' before it's initialized
  int m_second {};
  int m_third {y()};      // OK, deferred parsing
  int m_fourth {x()};     // OK, deferred parsing
  
  int x() { return y(); } // OK, deferred parsing
  int y() { return 5; }   // OK
};
// finish parsing 'm_first' (although it may cause UB)
// finish parsing 'm_third' (y is defined)
// finish parsing 'm_fourth' (x is defined)
// finish parsing 'x' (y is defined)

int main() {
    Foo2 test {};

    return 0;
}