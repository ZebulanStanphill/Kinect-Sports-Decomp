typedef struct R_82B8EA70 {
  int a, b;
} R_82B8EA70;

typedef struct Obj_82B8EA70 {
  char pad[8];
  unsigned int pre : 6;
  unsigned int b6 : 1;
  unsigned int mid : 8;
  unsigned int f3 : 3;
  unsigned int kind : 7;
  unsigned int b25 : 1;
  unsigned int b26 : 1;
  unsigned int post : 5;
} Obj_82B8EA70;

extern unsigned int fn_82B86C90(Obj_82B8EA70 *, void *, int *);
extern void fn_82B8E280(R_82B8EA70 *, int, Obj_82B8EA70 *, unsigned int, void *, int, int);

R_82B8EA70 *fn_82B8EA70(R_82B8EA70 *out, Obj_82B8EA70 *o, int a, int b)
{
  R_82B8EA70 r;
  int cnt;
  char buf[0x20];
  unsigned int k;
  unsigned int ret;
  unsigned char c;

  r.b = 0;
  r.a = 0;
  if ((unsigned char)o->b26 == 0 && (unsigned char)o->b6 == 0) {
    k = o->kind;
    c = 0;
    if (k >= 0x53 && k <= 0x5f) {
      c = 1;
    }
    if (c == 0 && k != 0x7d) {
      ret = fn_82B86C90(o, buf, &cnt);
      if (ret == (1 << o->f3) - 1) {
        fn_82B8E280(out, a, o, ret, buf, b, cnt);
        return out;
      }
    }
  }
  *out = r;
  return out;
}
