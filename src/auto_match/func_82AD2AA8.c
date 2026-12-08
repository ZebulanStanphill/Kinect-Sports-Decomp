extern unsigned int fn_82ADD120(unsigned int);
extern unsigned int fn_82ADD198(int, unsigned int);
extern unsigned int fn_82ADD600(int, unsigned int);

typedef struct Ref_82AD2AA8 { int pad[3]; unsigned int v; } Ref_82AD2AA8;
typedef struct Node_82AD2AA8 {
  int pad0[2];
  struct { unsigned int :8; unsigned int flag:1; unsigned int :9; unsigned int kind:7; unsigned int :7; } b;
  int pad1[7];
  unsigned int next;
  Ref_82AD2AA8 *ref;
} Node_82AD2AA8;
typedef struct Owner_82AD2AA8 { int pad[7]; unsigned int head; } Owner_82AD2AA8;

int fn_82AD2AA8(int ctx, unsigned int want, Owner_82AD2AA8 *o)
{
  unsigned int n = o->head;
  if ((n & 1) == 0 && n != 0) {
    do {
      Node_82AD2AA8 *p = (Node_82AD2AA8 *)n;
      if (p->b.kind == 0x6e && (unsigned char)p->b.flag != 0) {
        unsigned int t = fn_82ADD120(p->ref->v);
        t = fn_82ADD198(ctx, t);
        if (fn_82ADD600(ctx, t) == want) {
          return 1;
        }
      }
      n = p->next;
    } while ((n & 1) == 0 && n != 0);
  }
  return 0;
}
