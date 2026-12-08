typedef struct Obj_82C4D9B8 { int pad0; unsigned int flags; int f8; char pad[0x10]; int f1c; } Obj_82C4D9B8;
extern unsigned int fn_82C107F8(int, int, int, int);

unsigned int fn_82C4D9B8(Obj_82C4D9B8 *o, int a2, int *fmts, char count, unsigned int *out1, unsigned int *out2, unsigned int *out3)
{
  int uVar1;
  unsigned int hr;
  int fmt;
  int i;

  uVar1 = o->f1c;
  fmt = o->f8;
  hr = 0;
  if ((o->flags & 1) != 0 && fmt != 0) {
    hr = fn_82C107F8(a2, uVar1, 0x90080, fmt);
    if ((int)hr >= 0) {
      goto sw;
    }
    if (hr != 0x805000b7) {
      return hr;
    }
    *out3 = 1;
  }
  i = 0;
  if (0 < count) {
    do {
      fmt = *fmts;
      hr = fn_82C107F8(a2, uVar1, 0x90080, fmt);
      if ((int)hr >= 0) {
        break;
      }
      if (hr != 0x805000b7) {
        return hr;
      }
      i = i + 1;
      fmts = fmts + 1;
    } while (i < count);
  }
sw:
  switch (fmt) {
  case 0xc:
    *out1 = 0x32315659;
    *out2 = 0xc;
    break;
  case 9:
    *out1 = 0x56555949;
    *out2 = 0xc;
    break;
  case 10:
    *out1 = 0x30323449;
    *out2 = 0xc;
    break;
  case 1:
    *out1 = 0x32595559;
    *out2 = 0x10;
    break;
  case 2:
    *out1 = 0x59565955;
    *out2 = 0x10;
    break;
  case 3:
    *out1 = 0x55595659;
    *out2 = 0x10;
    break;
  case 4:
    *out1 = 0;
    *out2 = 0x18;
    break;
  case 5:
    *out1 = 0;
    *out2 = 0x10;
    break;
  case 6:
    *out1 = 3;
    *out2 = 0x10;
    break;
  case 0xb:
    *out1 = 3;
    *out2 = 0xc;
    break;
  case 7:
    *out1 = 0;
    *out2 = 0x20;
    break;
  case 8:
    *out1 = 0;
    *out2 = 8;
    break;
  default:
    return -0x7fafff49;
  }
  return hr;
}
