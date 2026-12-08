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
typedef struct { char pad[0x1c]; void *f1c; } Mgr_82243370;
typedef struct { void *vt; char pad[0x68 - 4]; void *vt2; char pad2[0x80 - 0x6c]; } Obj_82243370;
extern Mgr_82243370 *fn_822442F0(void);
extern void *fn_82517DC8(Obj_82243370 *, int);
extern void *fn_8265C9E0(unsigned);
extern char lbl_82197448[];
extern char lbl_82197488[];
extern Mgr_82243370 *lbl_8329759C;

Obj_82243370 *fn_82243370(int param_1)
{
  Obj_82243370 *o;
  Mgr_82243370 *m;

  o = fn_8265C9E0(0x80);
  if (o != 0) {
    fn_82517DC8(o, param_1);
    o->vt = lbl_82197448;
    o->vt2 = lbl_82197488;
    if (lbl_8329759C == 0) m = fn_822442F0(); else m = lbl_8329759C;
    m->f1c = o;
    return o;
  }
  return 0;
}
