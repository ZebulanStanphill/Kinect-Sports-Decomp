extern void fn_82C3CE78(void);
extern void fn_82C3D138(void);
extern void fn_82C3D190(void);
extern void fn_82C3D240(void);
extern void fn_82C3D2A0(void);
extern void fn_82C3D4D0(void);
extern void fn_82C3D4E0(void);
extern void fn_82D7E470(void);

typedef struct {
  int pad0[2];
  void *p8;
  void *pc;
  short pad10;
  unsigned short s12;
  unsigned int fourcc;
} Fmt;

typedef struct {
  int pad0;
  int type;
  Fmt *fmt;
} Media;

int fn_82C3D830(Media *param_1,void *param_2,void **param_3)

{
  Fmt *f;
  unsigned int cc;
  int hr;
  
  hr = 0x80500003;
  if (param_1->type == 2) {
    f = param_1->fmt;
    cc = f->fourcc;
    if ((cc == 0x57564331 || cc == 0x574d5641 || cc == 0x574d5633 ||
         cc == 0x574d5632 || cc == 0x574d5631 ||
         cc == 0x57565032 || cc == 0x574d5650 || cc == 0x574d5652 ||
         cc == 0x4d503453 || cc == 0x4d503433 || cc == 0x4d503432) &&
        f->p8 != 0 && f->pc != 0 && f->s12 != 0) {
      param_3[9] = param_3;
      param_3[0] = fn_82C3D4E0;
      param_3[1] = fn_82C3D190;
      hr = 0;
      param_3[8] = 0;
      param_3[2] = fn_82C3D240;
      param_3[3] = fn_82C3D2A0;
      param_3[4] = fn_82C3D138;
      param_3[5] = fn_82D7E470;
      param_3[6] = fn_82D7E470;
      param_3[7] = fn_82C3D4D0;
      param_3[10] = fn_82C3CE78;
    }
  }
  return hr;
}
