extern int fn_82C2B590();
typedef struct { char pad0[0x22]; unsigned short n; char pad1[0x224 - 0x24]; char *tbl; } Obj_82A6C148;
void fn_82A6C148(Obj_82A6C148 *o)
{
  int n;
  int i;
  int off;
  int j;
  int off2;
  unsigned __int64 e;
  n = o->n;
  if (o->tbl != 0) {
    i = 1;
    if (n >= 1) {
      off = 4;
      do {
        if (i > 6 && i > 0) {
          off2 = 0;
          j = i;
          do {
            e = *(unsigned *)(*(char **)(o->tbl + off) + off2);
            if (e != 0) {
              fn_82C2B590((unsigned)e);
              *(unsigned *)(*(char **)(o->tbl + off) + off2) = 0;
            }
            j--;
            off2 += 4;
          } while (j != 0);
        }
        e = *(unsigned *)(o->tbl + off);
        if (e != 0) {
          fn_82C2B590((unsigned)e);
          *(unsigned *)(o->tbl + off) = 0;
        }
        i++;
        off += 4;
      } while (i <= n);
    }
    if (o->tbl != 0) {
      fn_82C2B590(o->tbl);
      o->tbl = 0;
    }
  }
}
