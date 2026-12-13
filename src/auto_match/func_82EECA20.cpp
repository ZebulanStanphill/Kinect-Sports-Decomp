// Placeholder class layout reproducing the virtual-base adjustor thunk.
// S::f is the existing out-of-line implementation named in the rename map.
struct B {
  virtual int f(unsigned int a, void *b);
  char pad[48];
};
struct C {
  virtual int f(unsigned int a, void *b);
};
struct S : virtual B, virtual C {
  S();
  virtual int f(unsigned int a, void *b);
};
S::S() {}
