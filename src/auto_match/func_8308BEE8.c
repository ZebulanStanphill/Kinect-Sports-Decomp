typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Pair_8308BEE8 {
  unsigned int *a;
  unsigned int b;
} Pair_8308BEE8;

typedef struct PVec_8308BEE8 {
  Pair_8308BEE8 *data;
  int size;
  unsigned int cap;
} PVec_8308BEE8;

typedef struct Item_8308BEE8 {
  unsigned short s0, s1;
  unsigned short s2, s3;
  unsigned short s4, s5;
  int w3;
} Item_8308BEE8;

typedef struct Cell_8308BEE8 {
  int w0;
  int w1;
  unsigned int w2;
  int w3;
} Cell_8308BEE8;

typedef struct Ent_8308BEE8 {
  unsigned short lo;
  unsigned short idx;
} Ent_8308BEE8;

typedef struct EVec_8308BEE8 {
  Ent_8308BEE8 *data;
  int pad[2];
} EVec_8308BEE8;

typedef struct Bucket_8308BEE8 {
  unsigned short id;
  unsigned short pad2;
  unsigned short *data;
  int count;
  int pad;
} Bucket_8308BEE8;

typedef struct IVec_8308BEE8 {
  Item_8308BEE8 *data;
  int size;
  unsigned int cap;
} IVec_8308BEE8;

typedef struct Self_8308BEE8 {
  char pad0[0xa0];
  IVec_8308BEE8 iv;
  EVec_8308BEE8 A;
  EVec_8308BEE8 B;
  EVec_8308BEE8 C;
  int flag;
  int shift;
  Bucket_8308BEE8 *buckets;
} Self_8308BEE8;

typedef struct Arena_8308BEE8 {
  unsigned int *top;
  int pad[3];
  int h;
} Arena_8308BEE8;

extern Arena_8308BEE8 *fn_82CE5410();
extern int fn_82CE6310(int, void *, int, int);
extern int fn_82CE63B0(int, void *, int);
extern int fn_8308A4D8(Self_8308BEE8 *, Item_8308BEE8 *, int, Item_8308BEE8 *);
extern int fn_8308AAA8(Self_8308BEE8 *, int, unsigned short, Item_8308BEE8 *, unsigned int, unsigned int *);
extern int fn_8308B0C0(Self_8308BEE8 *, unsigned int);
extern int fn_8308B338(EVec_8308BEE8 *, unsigned short, unsigned short);

void fn_8308BEE8(Self_8308BEE8 *self, unsigned int *param_2, PVec_8308BEE8 *out)
{
  unsigned int id;
  unsigned int n;
  Item_8308BEE8 *item;
  Item_8308BEE8 *items;
  unsigned int *bm;
  unsigned int *w;
  unsigned int *end;
  unsigned int bits;
  Cell_8308BEE8 *cell;
  Cell_8308BEE8 *base;
  Pair_8308BEE8 pair;
  Bucket_8308BEE8 *bk;
  int i;
  int n1;
  unsigned int cap;
  int w3;
  int k;
  int cnt;
  int off;
  int shift;
  int e;
  int newcap;
  Pair_8308BEE8 *slot;
  unsigned short *p;
  unsigned short needle;
  Item_8308BEE8 *last;
  Arena_8308BEE8 *ar;
  IVec_8308BEE8 *iv;
  unsigned short id16;

  id = *param_2;
  n = self->iv.size;
  iv = &self->iv;
  item = self->iv.data + id;
  ar = fn_82CE5410();
  bm = ar->top;
  ar->top = (unsigned int *)((((n >> 3 & 0x1ffffffc) + 0x9f) & 0xffffff80) + (int)bm);
  id16 = id & 0xffff;
  fn_8308AAA8(self, n, self->A.data[item->s4].lo, item, id16, bm);
  pair.a = param_2;
  base = (Cell_8308BEE8 *)self->iv.data;
  end = bm + (self->iv.size >> 5) + 1;
  for (w = bm; w < end; w++) {
    bits = *w;
    cell = base;
    while (bits != 0) {
      if ((bits & 0xff) == 0) {
        cell += 8;
        bits = bits >> 8;
      } else {
        if ((bits & 1) != 0 && (((((int *)item)[1] - cell->w0) | (cell->w1 - ((int *)item)[0])) & 0x80008000U) == 0) {
          w3 = cell->w3;
          if ((w3 & 1) == 0) {
            pair.b = w3;
            ar = fn_82CE5410();
            if (out->size == (int)(out->cap & 0x3fffffff)) {
              fn_82CE63B0(ar->h, out, 8);
            }
            slot = out->data + out->size;
            if (slot != 0) {
              *slot = pair;
            }
            out->size = out->size + 1;
          } else {
            bk = (Bucket_8308BEE8 *)((w3 & 0xfffffffe) + (int)self->buckets);
            i = 0;
            if (bk->count > 0) {
              p = bk->data;
              do {
                if (*p == (id & 0xffff)) goto found;
                i++;
                p++;
              } while (i < bk->count);
            }
            i = -1;
          found:
            bk->count = bk->count - 1;
            if (bk->count != i) {
              bk->data[i] = bk->data[bk->count];
            }
          }
        }
        cell++;
        bits = bits >> 1;
      }
    }
    base += 0x20;
  }
  ar = fn_82CE5410();
  ar->top = bm;
  items = self->iv.data;
  fn_8308B338(&self->A, item->s4, item->s5);
  fn_8308B338(&self->B, item->s0, item->s2);
  fn_8308B338(&self->C, item->s1, item->s3);
  fn_8308A4D8(self, items, n, item);
  if (id < (unsigned int)(n - 1)) {
    last = self->iv.data + (n - 1);
    ((int *)item)[0] = ((int *)last)[0];
    ((int *)item)[1] = ((int *)last)[1];
    ((int *)item)[2] = ((int *)last)[2];
    ((int *)item)[3] = ((int *)last)[3];
    self->A.data[item->s4].idx = id16;
    self->A.data[item->s5].idx = id16;
    if ((item->w3 & 1) == 0) {
      self->B.data[item->s0].idx = id16;
      self->B.data[item->s2].idx = id16;
      self->C.data[item->s1].idx = id16;
      self->C.data[item->s3].idx = id16;
      *(unsigned int *)item->w3 = id;
    } else {
      *(unsigned short *)((item->w3 & 0xfffffffe) + (int)self->buckets) = id16;
    }
    if (self->flag != 0 && (item->w3 & 1) == 0) {
      shift = 0x10 - self->shift;
      k = (unsigned short)self->A.data[item->s4].lo >> (shift & 0x3f);
      if (k > 0 && self->iv.data[self->buckets[k - 1].id].s5 > item->s4) {
        k = k - 1;
      }
      e = ((unsigned short)self->A.data[item->s5].lo >> (shift & 0x3f)) - 1;
      if (k <= e) {
        cnt = e - k + 1;
        off = k << 4;
        needle = (unsigned short)(n - 1);
        do {
          i = 0;
          bk = (Bucket_8308BEE8 *)((int)self->buckets + off);
          if (bk->count > 0) {
            p = bk->data;
            do {
              if (*p == needle) goto found2;
              i++;
              p++;
            } while (i < bk->count);
          }
          i = -1;
        found2:
          off += 0x10;
          bk->data[i] = id16;
          cnt--;
        } while (cnt != 0);
      }
    }
    fn_8308B0C0(self, id);
  }
  ar = fn_82CE5410();
  n1 = n - 1;
  cap = iv->cap & 0x3fffffff;
  if ((int)cap < n1) {
    newcap = cap * 2;
    if (n1 >= newcap) newcap = n1;
    fn_82CE6310(ar->h, iv, newcap, 0x10);
  }
  iv->size = n1;
}
