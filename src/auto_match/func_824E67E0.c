extern void *fn_8265C9E0(int size);
extern void fn_82576478(void *p);
extern char lbl_821C1474[];
extern float lbl_821CA45C[];

typedef struct Src_824E67E0 { int first; } Src_824E67E0;
typedef struct New_824E67E0 {
  void *vt;
  Src_824E67E0 *src;
  int f8;
  int fc;
  int f10;
  float f14;
} New_824E67E0;
typedef struct Self_824E67E0 { char pad[0x93c]; Src_824E67E0 *src; } Self_824E67E0;
typedef struct Holder_824E67E0 { char pad[0x14]; New_824E67E0 *cached; } Holder_824E67E0;

New_824E67E0 *fn_824E67E0(Self_824E67E0 *param_1, Holder_824E67E0 *param_2)
{
  Src_824E67E0 *src;
  New_824E67E0 *o;
  New_824E67E0 *mem;

  if (param_2->cached == 0) {
    src = param_1->src;
    mem = (New_824E67E0 *)fn_8265C9E0(0x80);
    if (mem != 0) {
      mem->src = src;
      mem->vt = lbl_821C1474;
      mem->f14 = lbl_821CA45C[1];
      if (src != 0) {
        mem->f8 = src->first;
      } else {
        mem->f8 = 0;
      }
      mem->fc = 0;
      o = mem;
    } else {
      o = 0;
    }
    param_2->cached = o;
    fn_82576478(src);
  }
  return param_2->cached;
}
