extern "C" void fn_822315A0(void *);
extern "C" unsigned char fn_8223AAC0(void *);
extern "C" void fn_82240DB8(void *, int);
extern "C" void fn_82240E68(void *, int, int);
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_8288B300(void *, int);
extern "C" char lbl_82196934[];
extern "C" char lbl_82196A14[];
extern "C" char lbl_821970F0[];
extern "C" char lbl_821AD588[];

namespace v2 { extern "C" char lbl_821970F0[]; }
extern "C" unsigned int *fn_822383F8(unsigned int *param_1)
{
  unsigned int *o;
  unsigned int *vb;
  unsigned int *s;

  o = (unsigned int *)fn_8265C9E0(0x98);
  if (o != 0) {
    o[1] = 1;
    *o = (unsigned int)lbl_821AD588;
    o[2] = 1;
    vb = o + 3;
    if (vb != 0) {
      fn_8288B300(vb, 1);
      *vb = (unsigned int)lbl_82196934;
      s = vb + 0xd;
      fn_82240DB8(s, 1);
      vb[0xf] = 8;
      vb[0xd] = (unsigned int)lbl_821970F0;
      fn_82240E68(s + 1, 0, 0);
      vb[0xd] = (unsigned int)v2::lbl_821970F0;
      *vb = (unsigned int)lbl_82196A14;
    }
  } else {
    o = 0;
  }
  vb = o + 3;
  *param_1 = 0;
  param_1[1] = 0;
  if (o != 0) {
    if (fn_8223AAC0(o) != 0) {
      if (param_1[1] != 0) {
        fn_822315A0((void *)param_1[1]);
      }
      *param_1 = (unsigned int)vb;
      param_1[1] = (unsigned int)o;
    }
    fn_822315A0(o);
  }
  return param_1;
}
