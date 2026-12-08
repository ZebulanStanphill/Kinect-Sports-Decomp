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
typedef struct Ret_83089B00 { char v; } Ret_83089B00;
typedef struct VT_83089B00 { int pad; Ret_83089B00 *(*f4)(void *, void *, unsigned, unsigned); } VT_83089B00;
typedef struct Sub_83089B00 { VT_83089B00 *vt; } Sub_83089B00;
typedef struct Hnd_83089B00 { int pad; float f4; int pad2; int fc; } Hnd_83089B00;
typedef struct Disp_83089B00 { char pad[0x9ac]; void (*fn)(int, int, void *, void *, void *); } Disp_83089B00;
typedef struct Ctx_83089B00 { int pad[2]; Sub_83089B00 *f8; Hnd_83089B00 *fc; void *f10; unsigned f14; int f18; int pad2; char f20[1]; } Ctx_83089B00;

double fn_83089B00(Ctx_83089B00 *param_1, char *param_2)
{
  char buf[16];
  unsigned iVar3 = (unsigned)param_2 + param_2[5];
  Hnd_83089B00 *h = *(Hnd_83089B00 **)iVar3;
  Ctx_83089B00 *c = param_1;
  if (h != 0 && c->f14 != iVar3) {
    Ret_83089B00 *r = c->f8->vt->f4(buf, c->f8, c->f14, iVar3);
    if (r->v != 0) {
      unsigned char k = *(unsigned char *)((c->f18 + 0xd) * 0x20 + h->fc + *(int *)c->f20);
      (*(void (**)(int, int, void *, void *, void *))((char *)*(int *)c->f20 + k * 0x14 + 0x9ac))(c->f14, iVar3, c->f20, c->fc, c->f10);
    }
  }
  return c->fc->f4;
}
