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
//BODY
typedef struct VO_828E0B48 { struct { char pad[0x34]; unsigned int (*f34)(struct VO_828E0B48 *); } *vt; } VO_828E0B48;
typedef struct Obj_828E0B48 {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  VO_828E0B48 *f14;
  int f18;
  int f1c;
  unsigned char f20;
  unsigned char f21;
  unsigned char f22;
  char pad[0x30 - 0x23];
  unsigned __int64 f30;
} Obj_828E0B48;

extern unsigned char fn_828865A0(void *);
extern unsigned char fn_828ACC40(int);
extern unsigned char fn_828AD740(void *);
extern void fn_828AE818(int, int);
extern void *fn_828D45F8(void *);
extern unsigned int fn_828D47D0(void *, int, int);
extern void fn_828E09C8(void *);
extern void fn_828E0DE0(void *, int);

void fn_828E0B48(Obj_828E0B48 *o)
{
  unsigned char bVar1;
  unsigned char cVar4;
  void *uVar2;
  unsigned int iVar3;
  unsigned int r;

  cVar4 = fn_828AD740(o->f14);
  if (cVar4 != 0 && (cVar4 = fn_828865A0(o), cVar4 != 0)) {
    uVar2 = fn_828D45F8(o);
    iVar3 = fn_828D47D0(uVar2, 3, 0);
    if (iVar3 != 0) {
      fn_828E09C8(fn_828D45F8(o));
    }
  }
  cVar4 = fn_828AD740(o->f14);
  if (cVar4 == 0 && (cVar4 = fn_828865A0(o), cVar4 != 0)) {
    uVar2 = fn_828D45F8(o);
    iVar3 = fn_828D47D0(uVar2, 3, 0);
    if (iVar3 == 0) goto Lfalse;
    uVar2 = fn_828D45F8(o);
    iVar3 = fn_828D47D0(uVar2, 4, 0);
    if (iVar3 != 0 || (bVar1 = 1, o->f20 == 0)) goto Lfalse;
  } else {
Lfalse:
    bVar1 = 0;
  }
  if (bVar1) {
    if (o->f21 != 0) goto after;
    r = o->f14->vt->f34(o->f14);
    switch (r) {
    case 0:
      o->f22 = 1;
      o->f21 = 1;
      goto after;
    case 1:
      o->f21 = 1;
      break;
    default:
      goto after;
    }
  } else {
    cVar4 = fn_828865A0(o);
    if (cVar4 != 0) {
      uVar2 = fn_828D45F8(o);
      iVar3 = fn_828D47D0(uVar2, 3, 0);
      if (iVar3 != 0) goto after;
    }
    o->f21 = 0;
  }
  o->f22 = 0;
after:
  if (bVar1) {
    if (o->f22 != 0) {
      cVar4 = fn_828ACC40(o->f18);
      if (cVar4 == 0) {
        fn_828AE818(o->f18, 0x15);
      }
      if (o->f8 != 1) {
        fn_828E0DE0(o, 0);
        o->f8 = 1;
      }
      o->f30 = 0;
      fn_828E0DE0(o, 4);
    }
  } else {
    o->f22 = 0;
    o->f21 = 0;
  }
}
