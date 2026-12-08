extern int fn_82F02410(void *, unsigned int, unsigned int);
extern int fn_82F14588();
extern unsigned int lbl_8325EDB8;

typedef struct Src_82F146D0 {
  char pad[0x58];
  unsigned int *buf;
} Src_82F146D0;

typedef struct Obj_82F146D0 {
  int pad0;
  unsigned char *bytes;
  int mode;
  char padc[0x18];
  int f24;
  char pad28[0x10];
  unsigned int *tabB;
  unsigned int *tabA;
  char pad40[8];
  Src_82F146D0 *src;
} Obj_82F146D0;

int fn_82F146D0(Obj_82F146D0 *o, void *dst)
{
  unsigned int *buf;
  unsigned int idx;
  unsigned int a;
  unsigned int b;
  unsigned int bits;
  unsigned int val;
  unsigned int len;
  unsigned int s;

  if (o->f24 != 0) {
    fn_82F14588();
    o->f24 = 0;
  }
  buf = o->src->buf;
  idx = *(unsigned char *)buf;
  a = o->tabA[idx];
  bits = *buf >> 1 & 0x1ffff;
  if (o->mode < 4) {
    b = o->bytes[idx];
    s = b + lbl_8325EDB8 + 1;
    len = o->tabB[idx] + b + lbl_8325EDB8 + 1;
  } else {
    if (o->mode == 4) {
      len = o->tabB[idx];
      val = a;
      goto done;
    }
    b = o->bytes[idx];
    s = b + lbl_8325EDB8;
    len = o->tabB[idx] + b + lbl_8325EDB8;
  }
  val = a << s | bits;
done:
  fn_82F02410(dst, val, len);
  return 0;
}
