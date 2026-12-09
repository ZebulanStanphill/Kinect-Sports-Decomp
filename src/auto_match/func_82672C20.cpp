extern "C" {
void *fn_8265C9E0(unsigned);
void fn_822315A0(void *);
void fn_82517978(void *, int, int, int);
unsigned fn_82A1BB18();
void fn_82689CD8(void *, const char *, const void *, unsigned);
void fn_82BFE128(void *, void *);
extern void **lbl_831E7B40;
extern unsigned lbl_831E7B44;
}
inline void *operator new(unsigned, void *p) { return p; }
struct Pair_82672C20 {
  int first;
  void *second;
  Pair_82672C20(int a, int b) {
    first = 0;
    second = 0;
    fn_82517978(this, a, b, 1);
  }
  ~Pair_82672C20() {
    if (second)
      fn_822315A0(second);
  }
};
class ScaleformMovieView {
public:
  class ScaleformCommandInvoke {
  public:
    ScaleformCommandInvoke(const void *, const char *, const void *, unsigned);
  };
};
struct View_82672C20 {
  virtual void pad0();
  virtual void pad1();
  virtual void pad2();
  virtual void pad3();
  virtual void pad4();
  virtual void pad5();
  virtual void pad6();
  virtual void pad7();
  virtual void pad8();
  virtual void pad9();
  virtual void pad10();
  virtual void pad11();
  virtual void pad12();
  virtual void pad13();
  virtual void pad14();
  virtual void pad15();
  virtual void pad16();
  virtual void pad17();
  virtual void pad18();
  virtual void pad19();
  virtual void pad20();
  virtual void pad21();
  virtual void pad22();
  virtual void pad23();
  virtual void pad24();
  virtual void pad25();
  virtual void pad26();
  virtual void pad27();
  virtual void pad28();
  virtual void pad29();
  virtual void pad30();
  virtual void pad31();
  virtual void pad32();
  virtual void pad33();
  virtual void pad34();
  virtual void pad35();
  virtual void pad36();
  virtual void pad37();
  virtual void pad38();
  virtual void pad39();
  virtual void pad40();
  virtual void pad41();
  virtual void pad42();
  virtual void pad43();
  virtual void pad44();
  virtual void pad45();
  virtual void *get();
  virtual void set(void *);
};
struct Owner_82672C20 {
  int pad, a, b, c;
  View_82672C20 *view;
  char p14[0xd4];
  int disabled;
};
extern "C" void fn_82672C20(Owner_82672C20 *s, const char *a, const void *b,
                            unsigned c) {
  void *r = 0;
  if (fn_82A1BB18() == lbl_831E7B44) {
    void *old = s->view->get();
    s->view->set(s);
    fn_82689CD8(s->view, a, b, c);
    s->view->set(old);
  } else if (!s->disabled) {
    void *mem = fn_8265C9E0(0x38);
    r = mem ? new (mem) ScaleformMovieView::ScaleformCommandInvoke(
                  &Pair_82672C20(s->a, s->b), a, b, c)
            : 0;
    fn_82BFE128(*lbl_831E7B40, r);
  }
}
