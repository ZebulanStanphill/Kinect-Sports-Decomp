typedef struct { char p0[0x64]; int f64; } Vt_82C1C8F8;
typedef struct {
  Vt_82C1C8F8 *vt;
  char p4[0x13c - 4];
  int f13c;
  char p140[4];
  int f144;
  char p148[0x160 - 0x148];
  int f160;
  int f164;
  int f168;
  char p16c[4];
  int f170;
  char p174[0x1a4 - 0x174];
  int f1a4;
  int f1a8;
} Obj_82C1C8F8;
extern int fn_82A53C10(Obj_82C1C8F8 *, int, unsigned short *, int);
extern int fn_82A56A48(Obj_82C1C8F8 *, int, unsigned);
extern int fn_82C180B8(Obj_82C1C8F8 *, int, unsigned short *, int);
extern int fn_82C18288(Obj_82C1C8F8 *, int, unsigned short *, int);
extern int fn_82C18678(Obj_82C1C8F8 *, int, unsigned, int);
extern int fn_82C18CC8(Obj_82C1C8F8 *, int, unsigned, int);

int fn_82C1C8F8(Obj_82C1C8F8 *o, unsigned short *pn, int a, int b)
{
  int r = 0;
  unsigned short n = 0;
  unsigned short tmp;
  Vt_82C1C8F8 *vt;
  if (o == 0 || pn == 0) {
    r = 0x80070057;
    goto done;
  }
  n = *pn;
  vt = o->vt;
  tmp = n;
  if (o->f170 * o->f168 * n > b || n > b)
    return 0x80004005;
  if (o->f160 == 1) {
    if (o->f1a4 == 0 || o->f1a8 == 1) {
      if (vt->f64 == 0)
        r = fn_82C18CC8(o, a, n, a);
      else
        r = fn_82C18678(o, a, n, a);
      if (r < 0) goto done;
    }
    if (o->f1a4 == 1) {
      r = fn_82A53C10(o, a, &tmp, a);
      if (r < 0) goto fail;
      n = tmp;
    }
  }
  if (o->f13c != 0 && n != 0) {
    r = fn_82C180B8(o, a, &tmp, b);
    if (r < 0) goto fail;
    n = tmp;
  }
  if (o->f144 != 0 && n != 0) {
    r = fn_82C18288(o, a, &tmp, b);
    if (r < 0) goto fail;
    n = tmp;
  }
  if (o->f164 == 1)
    r = fn_82A56A48(o, a, n);
  goto done;
fail:
  n = tmp;
done:
  if (pn != 0)
    *pn = n;
  return r;
}
