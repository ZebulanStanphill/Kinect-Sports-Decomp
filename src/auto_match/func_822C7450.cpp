#include <vector>

struct Element_82376640 {
  Element_82376640();
  Element_82376640(const Element_82376640 &other);
  Element_82376640 &operator=(const Element_82376640 &other);
  ~Element_82376640();
  int data;
  void *rc;
};
extern "C" void fn_822315A0(void *);
typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

struct Obj_822C7450 {
  char pad[0x30];
  std::vector<T> v;
};

extern "C" void fn_822C7450(Obj_822C7450 *self, T *e) {
  self->v.push_back(*e);
  if (e->rc != 0)
    fn_822315A0(e->rc);
}
