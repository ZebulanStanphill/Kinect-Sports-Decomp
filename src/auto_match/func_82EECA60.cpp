// Placeholder class layout reproducing the virtual-base adjustor thunk.
// S::f is the existing out-of-line implementation named in the rename map.
struct B {
  virtual void f();
  char pad[48];
};
struct C {
  virtual void f();
};
struct S : virtual B, virtual C {
  S();
  virtual void f();
};
S::S() {}
