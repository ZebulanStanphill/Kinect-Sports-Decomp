typedef struct { unsigned int data; int len; char pad[0x18]; } Str_8271BF18;
typedef struct { char pad[8]; int rc; } Node_8271BF18;
typedef struct { unsigned char type; char pad[3]; Node_8271BF18 *ref; char pad2[8]; } Value_8271BF18;

struct Owner_8271BF18;
typedef struct VT_8271BF18 {
  char pad[0xc];
  void (*f0c)(struct Owner_8271BF18 *, void *, Node_8271BF18 **, Value_8271BF18 *, unsigned char *);
} VT_8271BF18;
typedef struct Owner_8271BF18 { VT_8271BF18 *vt; } Owner_8271BF18;

typedef struct { char pad[0x78]; int f78; } Self_8271BF18;

extern void fn_8268AFB0(Str_8271BF18 *, unsigned int);
extern void fn_8268AFD8(Str_8271BF18 *);
extern void fn_8268B118(Str_8271BF18 *);
extern void fn_8268B120(Str_8271BF18 *, unsigned int);
extern unsigned int fn_8268AFF0(Str_8271BF18 *);
extern unsigned int fn_8268ADD8(unsigned int *, int, int *);
extern unsigned int fn_8268AE48(unsigned int *, int *);
extern Node_8271BF18 *fn_82694610(int, unsigned int, int);
extern void fn_826944C8(Node_8271BF18 *);
extern void fn_82696330(Value_8271BF18 *);
extern unsigned int lbl_831E7E64;
extern char lbl_82196582[];

#define STRDATA(s) ((s).data ? (s).data : (unsigned int)lbl_82196582)

int fn_8271BF18(Self_8271BF18 *self, Owner_8271BF18 *owner, unsigned int *src)
{
  Str_8271BF18 key;
  Str_8271BF18 val;
  Node_8271BF18 *a;
  Node_8271BF18 *b;
  Value_8271BF18 v;
  unsigned char flag;
  Node_8271BF18 *a2;
  Node_8271BF18 *b2;
  Value_8271BF18 v2;
  unsigned char flag2;
  int pos;
  unsigned int c;
  unsigned char inKey;

  fn_8268AFB0(&key, lbl_831E7E64);
  fn_8268AFB0(&val, lbl_831E7E64);
  if ((*(unsigned int *)(*src & 0xfffffffc) & 0x7fffffff) == 0) {
    fn_8268AFD8(&val);
    fn_8268AFD8(&key);
    return 0;
  }
  inKey = 1;
  c = fn_8268ADD8(src, 0, &pos);
  while (c != 0) {
    if (c == 0xd) {
      c = 10;
    }
    if (c == 0x26) {
      Node_8271BF18 *t;
      a = fn_82694610(self->f78 + 0x254, STRDATA(val), val.len);
      a->rc = a->rc + 1;
      v.type = 5;
      v.ref = a;
      a->rc = a->rc + 1;
      flag = 0;
      b = fn_82694610(self->f78 + 0x254, STRDATA(key), key.len);
      b->rc = b->rc + 1;
      owner->vt->f0c(owner, self, &b, &v, &flag);
      t = b;
      if (--t->rc == 0) {
        fn_826944C8(t);
      }
      fn_82696330(&v);
      if (--a->rc == 0) {
        fn_826944C8(a);
      }
      fn_8268B118(&key);
      fn_8268B118(&val);
      inKey = 1;
    } else {
      if (inKey) {
        if (c == 0x3d) {
          inKey = 0;
          goto next;
        }
        fn_8268B120(&key, c);
      } else {
        fn_8268B120(&val, c);
      }
    }
next:
    c = fn_8268AE48(src, &pos);
  }
  if (fn_8268AFF0(&key) != 0) {
    Node_8271BF18 *t2;
    a2 = fn_82694610(self->f78 + 0x254, STRDATA(val), val.len);
    a2->rc = a2->rc + 1;
    v2.type = 5;
    v2.ref = a2;
    a2->rc = a2->rc + 1;
    flag2 = 0;
    b2 = fn_82694610(self->f78 + 0x254, STRDATA(key), key.len);
    b2->rc = b2->rc + 1;
    owner->vt->f0c(owner, self, &b2, &v2, &flag2);
    t2 = b2;
    if (--t2->rc == 0) {
      fn_826944C8(t2);
    }
    fn_82696330(&v2);
    if (--a2->rc == 0) {
      fn_826944C8(a2);
    }
  }
  fn_8268AFD8(&val);
  fn_8268AFD8(&key);
  return 1;
}
