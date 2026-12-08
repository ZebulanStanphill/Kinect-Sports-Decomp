typedef struct Node_82903A60 {
  int id;
  const char *name;
  double d[4];
  struct Node_82903A60 *next;
} Node_82903A60;
typedef struct Buf_82903A60 { int a; unsigned b; } Buf_82903A60;
typedef struct Lst_82903A60 { char pad[0x40]; Node_82903A60 *head; } Lst_82903A60;
typedef struct Obj_82903A60 { Lst_82903A60 *lst; int w4; int w8; int wc; unsigned w10; } Obj_82903A60;
extern int stricmp(const char *, const char *);
extern int fn_828F0170(int, int, Buf_82903A60 *);
extern int fn_82964588(int, const char *, int, int, int);
extern int fn_82964628(int, int, int, unsigned, double);

int fn_82903A60(Obj_82903A60 *o)
{
  Node_82903A60 *p, *best, *second;
  const char *nm;
  Buf_82903A60 buf;
  int r;
  unsigned k;
  double *q;

  p = o->lst->head;
  while (p != 0) {
    nm = p->name;
    second = 0;
    best = 0;
    do {
      if (stricmp(nm, p->name) != 0) break;
      if (fn_828F0170(p->id, 0, &buf) >= 0) {
        if (o->w10 == buf.b) {
          if (best == 0) best = p;
        } else if ((o->w10 & 0xffff0000) == buf.b && second == 0) {
          second = p;
        }
      }
      p = p->next;
    } while (p != 0);
    if (best == 0) best = second;
    if (best != 0) {
      r = fn_82964588(o->w8, best->name, 0xb51, 1, 4);
      if (r == -1) return 0x8007000e;
      q = best->d;
      for (k = 0; k < 4; k++) {
        if (fn_82964628(o->w8, r, 0, k, *q) == -1) return 0x8007000e;
        q++;
      }
    }
  }
  return 0;
}
