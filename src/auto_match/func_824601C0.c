typedef struct Tbl_824601C0 {
  char pad0[0xc];
  int v0c;
  int v10;
  int v14;
  int v18;
  int v1c;
} Tbl_824601C0;

typedef struct Sub_824601C0 {
  char pad0[4];
  int on;
} Sub_824601C0;

typedef struct Obj_824601C0 {
  char pad0[0x28];
  Sub_824601C0 *sub;
  char pad2c[0x68 - 0x2c];
  unsigned int idx;
  char pad6c[0x70 - 0x6c];
  int f70;
  char pad74[0x80 - 0x74];
  int f80;
  char pad84[0x9c - 0x84];
  Tbl_824601C0 *tbl;
} Obj_824601C0;

void fn_824601C0(Obj_824601C0 *p, int *out)
{
  int b;
  Sub_824601C0 *sub;
  Tbl_824601C0 *tbl;
  unsigned int idx;
  int slot;
  int a;
  int c;
  int d;

  if (p->f70 != 0 || (b = 0, p->f80 != 0)) {
    b = 1;
  }
  sub = p->sub;
  tbl = p->tbl;
  *out = 0;
  a = tbl->v0c;
  c = tbl->v18;
  d = tbl->v1c;
  if (sub->on == 0) {
    idx = p->idx;
    slot = (idx + 7) * 16;
    if (*(int *)((char *)p + slot) != 0) {
      return;
    }
    if (b == 0) {
      if (idx == 0) {
        *out = tbl->v10;
      } else {
        *out = tbl->v14;
      }
    } else {
      if (idx == 0) {
        *out = c;
      } else {
        *out = d;
      }
    }
    *(int *)((char *)p + slot) = 1;
    return;
  }
  *out = a;
}
