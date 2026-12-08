extern "C" {
void *fn_8265C9E0(unsigned int);
void fn_822315A0(void *);
void fn_82517978(void *self, unsigned a, unsigned b, int c);
unsigned fn_82A1BB18(void);
void fn_82BFE128(void *a, void *b);
extern unsigned lbl_831E7B44;
extern void **lbl_831E7B40;
}

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Ptr_82672F30 {
  unsigned first;
  void *rc;
  Ptr_82672F30(unsigned a, unsigned b) : first(0), rc(0) { fn_82517978(this, a, b, 1); }
  ~Ptr_82672F30() { if (rc != 0) fn_822315A0(rc); }
  operator const void *() const { return this; }
};

namespace ScaleformMovieView {
class ScaleformCommand {
public:
  ScaleformCommand(const void *a);
  virtual ~ScaleformCommand();
  unsigned int data[4];
};
class ScaleformCommandSetVariableArray : public ScaleformCommand {
public:
  ScaleformCommandSetVariableArray(const void *a, const char *name, unsigned int type, const void *values, unsigned int n, unsigned int index);
  virtual ~ScaleformCommandSetVariableArray();
  char rest[0x30];
};
}

struct Tgt_82672F30;
struct TVt_82672F30 { void *s[0x12]; void (*f48)(Tgt_82672F30 *, int, const char *, unsigned, const void *, unsigned, int); };
struct Tgt_82672F30 { TVt_82672F30 *vt; };
struct Obj_82672F30 {
  char pad0[4]; unsigned f4; unsigned f8; char padc[4];
  Tgt_82672F30 *f10;
  char pad14[0xe8 - 0x14];
  int fe8;
};

extern "C" int fn_82672F30(Obj_82672F30 *o, const char *a, unsigned b, const void *c, unsigned d, unsigned e)
{
  void *cmd = 0;
  if (fn_82A1BB18() == lbl_831E7B44) {
    o->f10->vt->f48(o->f10, 5, a, b, c, d, 1);
  } else if (o->fe8 == 0) {
    void *mem = fn_8265C9E0(0x40);
    cmd = mem ? new (mem) ScaleformMovieView::ScaleformCommandSetVariableArray(Ptr_82672F30(o->f4, o->f8), a, b, c, d, e) : 0;
    fn_82BFE128(*lbl_831E7B40, cmd);
  }
  return 1;
}
