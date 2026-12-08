#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    struct Obj_8256BF70 *data;
    void *rc;
};
typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

struct Obj_8256BF70 { char pad[0x22c]; int refs; };
struct PE_8256BF70 { Obj_8256BF70 *data; void *rc; };
extern "C" {
T *fn_82365BD8(T *self, const void *other);
void fn_822315A0(void *);
int fn_827D96A0(void *);
void fn_82517978(T *, unsigned int, unsigned int, int);
void fn_8256C290(int, int, void *, int, T *, T *, int);
T *fn_8256D528(T *, const void *);
int fn_827D9C40(T *, Obj_8256BF70 *);
}

struct Mgr_8256BF70 { char pad[0x8c]; std::vector<T> v; };

extern "C" int fn_8256BF70(Mgr_8256BF70 *self, int p2, int p3, void *cb, int p5, T *p6, unsigned int *p7, int p8)
{
  T *it;
  PE_8256BF70 res;
  PE_8256BF70 tmp;
  int ret;
  PE_8256BF70 *e;
  Obj_8256BF70 *r;
  T *end = self->v._Mylast;
  unsigned char eq;

  for (it = self->v._Myfirst; it != end; it++) {
    e = (PE_8256BF70 *)fn_82365BD8((T *)&tmp, it);
    int a = fn_827D96A0((char *)e->data + 0x1f8);
    int b = fn_827D96A0((void *)p2);
    eq = (a == b);
    if (e->rc != 0) fn_822315A0(e->rc);
    if (eq) break;
  }
  res.data = 0;
  res.rc = 0;
  if (it == self->v._Mylast) {
    tmp.data = 0;
    tmp.rc = 0;
    fn_82517978((T *)&tmp, p7[0], p7[1], 0);
    fn_8256C290(p2, p3, cb, p5, (T *)&res, (T *)&tmp, p8);
    r = res.data;
    if (r != 0) {
      self->v.push_back(*(T *)&res);
      r = res.data;
    }
    ret = 1;
  } else {
    fn_8256D528((T *)&res, it);
    if (cb != 0) {
      r = res.data;
      ((void (*)(int, int))cb)(fn_827D9C40((T *)&tmp, r), p5);
    } else {
      r = res.data;
    }
    ret = 0;
  }
  if (r != 0) r->refs++;
  if (p6 != 0) fn_8256D528(p6, &res);
  if (res.rc != 0) fn_822315A0(res.rc);
  if (p7[1] != 0) fn_822315A0((void *)p7[1]);
  return ret;
}
