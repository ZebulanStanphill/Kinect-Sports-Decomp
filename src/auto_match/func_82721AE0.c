typedef struct {
  unsigned first;
  unsigned second;
  unsigned char flags;
} Res_func_82721AE0;

typedef struct {
  void *vt0;
  int pad0[3];
  void *vt10;
  int pad1[8];
  void *vt34;
  int f38;
  int pad2[2];
  int f44;
  int f48;
  int f4c;
  unsigned char f50;
} Obj_func_82721AE0;

extern int fn_827521E8();
extern int fn_827210C8();
extern char lbl_8201043C[];
extern char lbl_82010454[];
extern char lbl_82010644[];
extern char lbl_82010600[];
extern char lbl_820105A8[];

extern void fn_826824B0(unsigned);
extern int fn_82695598(void *, void *, void *);
extern int fn_82696B20(Res_func_82721AE0 *, int, int);
extern void fn_826B1688(void *, void *, void *, int);
extern void fn_826C35B8(void *, void *, void *);
extern void fn_826C3768(void *, int);
extern void fn_82720700(void *, void *);
extern void fn_827215B0(void *, void *, int);
extern void fn_82696330(void *);

Obj_func_82721AE0 *fn_82721AE0(Obj_func_82721AE0 *o, void *p2, char *p3)
{
  Res_func_82721AE0 r;
  char tmp[16];

  fn_826C35B8(o, p2, (void *)fn_827521E8);
  { void **q = &o->vt34; *q = lbl_82010454; q = &o->vt34; *q = lbl_82010644; }
  o->vt0 = lbl_82010600;
  o->vt10 = lbl_820105A8;
  o->f38 = 0;
  o->f50 = 0;
  o->f48 = 0;
  o->f4c = 0;
  *(void **)(p3 + 0x9dc) = &o->vt34;
  fn_82720700(p2, &o->vt10);
  fn_827215B0(o, p2, 0);
  fn_826B1688(&o->vt10, p2, lbl_8201043C, 7);
  fn_826C3768(&o->f48, fn_82696B20(&r, fn_82695598(tmp, p2, (void *)fn_827210C8), 0));
  if ((r.flags & 2) == 0 && r.first != 0)
    fn_826824B0(r.first);
  r.first = 0;
  if ((r.flags & 1) == 0 && r.second != 0)
    fn_826824B0(r.second);
  r.second = 0;
  fn_82696330(tmp);
  o->f44 = 0;
  return o;
}
