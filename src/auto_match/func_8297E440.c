extern void *fn_8265C940(int, int);
extern void fn_8265C990(void *, int);
extern unsigned int fn_82966EC8(void *);
extern int fn_82966FE0(void *, unsigned int);
extern int fn_82969030(void *);
extern void fn_8296CE60(void *, void *);
extern int fn_829750C8(void *, void *, int, unsigned int);
extern int fn_8297AE90(void *, void *, int);
extern void *memcpy(void *, const void *, unsigned int);

typedef struct Item_8297E440 {
  char pad[0x2c];
  unsigned int f2c;
} Item_8297E440;

typedef struct Obj_8297E440 {
  char pad0[0xc];
  unsigned int n;
  char pad10[8];
  Item_8297E440 **arr;
  char pad1c[0x10];
  unsigned int f2c;
  char pad30[0x3c];
  unsigned int flags;
  char pad70[0x18];
  int f88;
} Obj_8297E440;

int fn_8297E440(Obj_8297E440 *o)
{
  void *tmp = 0;
  int r;
  unsigned int best;
  unsigned int cur;
  unsigned int i;
  unsigned int j;
  unsigned int k;
  unsigned int cnt;
  int off;
  int offj;
  int off2;
  int off3;
  Item_8297E440 *t;
  Item_8297E440 **p;
  char buf[96];

  if ((o->flags & 0x10) == 0 && (o->flags & 8) == 0) {
    return 1;
  }
  r = fn_82969030(o);
  if (r < 0) {
    return r;
  }
  r = fn_829750C8(o, buf, o->f88, o->f2c - 1);
  if (r < 0 || (r = fn_8297AE90(o, buf, 0)) < 0) {
    fn_8296CE60(o, buf);
    r = fn_829750C8(o, buf, o->f88, o->f2c);
    if (r < 0 || (r = fn_8297AE90(o, buf, 0)) < 0) {
      goto done;
    }
  }
  tmp = fn_8265C940(o->n << 2, 0x24810000);
  if (tmp != 0) {
    memcpy(tmp, o->arr, o->n << 2);
    best = fn_82966EC8(o);
    i = 0;
    cur = 0;
    if (o->n != 0) {
      off = 0;
      do {
        if ((o->arr[i]->f2c & 1) != 0) {
          j = i;
          offj = off;
          while (j != 0 && fn_82966FE0(o, j) != 0) {
            cur = fn_82966EC8(o);
            if (cur <= best &&
                (cur != best ||
                 ((o->flags & 8) == 0 && (p = (Item_8297E440 **)(offj + (int)o->arr), p[0]->f2c == p[-1]->f2c))) &&
                fn_8297AE90(o, buf, 0) >= 0) {
              memcpy(tmp, o->arr, off + 4);
              best = cur;
            }
            j = j - 1;
            offj = offj - 4;
          }
          memcpy(o->arr, tmp, off + 4);
        }
        cur = o->n;
        i = i + 1;
        off = off + 4;
      } while (i < cur);
    }
    i = 0;
    if (cur != 0) {
      do {
        off2 = i << 2;
        if ((*(Item_8297E440 **)(off2 + (int)o->arr))->f2c & 1) {
          k = i + 1;
          if (k < cur) {
            off3 = k << 2;
            do {
              if (o->arr[i]->f2c != (*(Item_8297E440 **)(off3 + (int)o->arr))->f2c) break;
              k = k + 1;
              off3 = off3 + 4;
            } while (k < cur);
          }
          cnt = (k - i) >> 1;
          if (cnt != 0) {
            off3 = k << 2;
            do {
              p = o->arr;
              t = *(Item_8297E440 **)(off2 + (int)p);
              *(Item_8297E440 **)(off2 + (int)p) = *(Item_8297E440 **)(off3 + (int)p - 4);
              off2 = off2 + 4;
              off3 = off3 - 4;
              *(Item_8297E440 **)(off3 + (int)o->arr) = t;
              cnt = cnt - 1;
            } while (cnt != 0);
          }
          i = k - 1;
        }
        cur = o->n;
        i = i + 1;
      } while (i < cur);
    }
  }
done:
  fn_8296CE60(o, buf);
  fn_8265C990(tmp, 0x24810000);
  return 0;
}
