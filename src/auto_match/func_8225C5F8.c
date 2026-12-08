extern unsigned fn_828EB518(unsigned);
extern void fn_8225DD28(void *, unsigned, unsigned);
extern unsigned fn_823AB478(unsigned);
extern void fn_82512610(unsigned, int, int, int);
extern void fn_825269D0(int, int);
extern void fn_8225D930(void *, unsigned);
extern void fn_825123E8(void);
extern void fn_82521B20(unsigned);
extern void fn_8225C7B8(void *);
extern struct {
  unsigned arr[9];
  unsigned count;
  char pad[0x4c - 0x28];
  unsigned char flag;
  char pad2[3];
  int m50;
} lbl_83265988;
extern unsigned lbl_832767C8;
extern struct { char pad[0x24]; unsigned m24; } lbl_8327F644;
typedef struct { char pad[0x58]; unsigned m58; } Obj_8225C5F8;
static __forceinline unsigned char Has_8225C5F8(unsigned v)
{
  if (v != 0) {
    unsigned j = 0;
    unsigned *p = lbl_83265988.arr;
    if (lbl_83265988.count != 0) {
      do {
        if (*p == v) return 1;
        j++; p++;
      } while (j < lbl_83265988.count);
    }
  }
  return 0;
}
static __forceinline unsigned char HasMap_8225C5F8(unsigned i)
{
  unsigned j = 0;
  unsigned *p = lbl_83265988.arr;
  if (lbl_83265988.count != 0) {
    do {
      if (fn_823AB478(*p) == i) return 1;
      j++; p++;
    } while (j < lbl_83265988.count);
  }
  return 0;
}
void fn_8225C5F8(Obj_8225C5F8 *o)
{
  unsigned i;
  for (i = 0; i < 8; i++) {
    unsigned v = fn_828EB518(i);
    int b3;
    unsigned char t;
    int sel;
    int b2;
    fn_8225DD28(o, i, v);
    if (Has_8225C5F8(v)) {
      b3 = 1;
    } else {
      t = HasMap_8225C5F8(i);
      b3 = 0;
      if (t) b3 = 1;
    }
    sel = 0;
    if (lbl_83265988.flag == 0) {
      int c = 1;
      if (v == 0 || b3) c = 0;
      sel = (i == o->m58) & c;
      if (o->m58 == i) o->m58 = 0xfe;
    }
    b2 = 1;
    if (v != 0 || !b3) b2 = 0;
    if (sel) {
      fn_82512610(v, 0, 1, 1);
      lbl_8327F644.m24 = fn_823AB478(v);
      fn_825269D0(0x3e, 0);
      fn_8225D930(o, v);
    } else if (b2) {
      fn_825123E8();
      lbl_83265988.m50 = 1;
      fn_82521B20(lbl_832767C8);
    }
  }
  fn_8225C7B8(o);
}