// Placeholder class layout reproducing the virtual-base adjustor thunk.
// S::f is the existing out-of-line implementation named in the rename map.
struct B {
  virtual void f(void *a);
  char pad[48];
};
struct C {
  virtual void f(void *a);
};
struct S : virtual B, virtual C {
  S();
  virtual void f(void *a);
};
S::S() {}
