#define W(p, o) (*(unsigned int *)((p) + (o)))

extern unsigned char fn_82B189C0(unsigned int, unsigned int);
extern unsigned int fn_82ABE250(unsigned int, int, int);
extern void fn_82B17520(unsigned int, unsigned int);
extern int fn_82ABDD90(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int fn_82AD6090(unsigned int, int);
extern void fn_82AA6648(unsigned int, unsigned int, unsigned int);

unsigned char fn_82B26678(unsigned int param_1, unsigned int param_2, unsigned int param_3)
{
  unsigned char ok;
  unsigned int head;
  unsigned int tail;
  unsigned int obj;
  unsigned int outer;
  unsigned int inner;
  unsigned int bit;
  unsigned int kind;
  unsigned int vec;
  unsigned int n;
  unsigned int node;
  unsigned int top;
  unsigned char hit;
  unsigned int w;
  unsigned int t1;
  unsigned int t2;

  ok = fn_82B189C0(param_1, param_3);
  if (ok == 0) {
    return ok;
  }
  head = fn_82ABE250(param_1, 8, 0x26);
  tail = head + 4;
  W(head, 4) = head | 1;
  W(head, 0) = tail | 1;
  for (;;) {
    fn_82B17520(param_1, param_2);
    w = W(param_2, 8);
    obj = W(fn_82ABDD90(param_1, w >> 7 & 0x7f, w >> 0x13 & 7, w >> 0xe & 7), param_2 - 0x10);
    t1 = W(param_1, 4);
    if ((t1 & 1) == 0 && (outer = t1) != 0) {
      do {
        bit = W(obj, 0x30) & 0x7ffff;
        if ((W(W(outer, 0x28), ((bit >> 5) + 1) * 4) & (1 << (bit & 0x1f))) != 0) {
          t2 = W(outer, 0x24);
          if ((t2 & 1) == 0 && (inner = t2) != 0) {
            do {
              kind = W(inner, 8) >> 7 & 0x7f;
              if (kind == 0x56 || (hit = 0, kind == 0x57)) {
                hit = 1;
              }
              if (hit) {
                if ((W(tail, 0) & 1) == 0) {
                  vec = (W(head, 0) & 0xfffffffe) - 4;
                  if (vec == 0 || W(vec, 8) + 1 > W(vec, 0xc)) {
                    vec = fn_82AD6090(head, 1);
                  }
                } else {
                  vec = fn_82AD6090(head, 1);
                }
                n = W(vec, 8);
                W(vec, 8) = n + 1;
                W(vec, (n + 4) * 4) = inner;
              }
              t2 = W(inner & 0xfffffffe, 0x28);
            } while ((t2 & 1) == 0 && (inner = t2) != 0);
          }
        }
        t1 = W(outer & 0xfffffffe, 4);
      } while ((t1 & 1) == 0 && (outer = t1) != 0);
    }
    if ((W(tail, 0) & 1) != 0 || W(tail, 0) == 0) {
      W(head, 0) = W(param_1, 0x3d0);
      W(param_1, 0x3d0) = head;
      return ok;
    }
    node = W(head, 0) & 0xfffffffe;
    top = node - 4;
    w = W(node, 4);
    n = w - 1;
    param_2 = W(top, (w + 3) * 4);
    W(top, 8) = n;
    if (n == 0) {
      W(W(top, 4) & 0xfffffffe, 0) = W(top, 0);
      W(W(top, 0) & 0xfffffffe, 0) = W(top, 4);
      fn_82AA6648(head, top, (W(top, 0xc) + 4) << 2);
    }
  }
}
