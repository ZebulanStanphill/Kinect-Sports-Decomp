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
typedef struct Obj_8303CDE0 Obj_8303CDE0;
typedef struct { void *f0; void *f4; void (*f8)(Obj_8303CDE0 *); } VT_8303CDE0;
struct Obj_8303CDE0 { VT_8303CDE0 *vt; int pad[9]; struct { float x, y, z; } v; int w; };
extern char lbl_8217D540[];
extern void *fn_82FA5060(unsigned, int);
extern void fn_8304CC68(Obj_8303CDE0 *, int, int);
extern int fn_8304CCB8(Obj_8303CDE0 *);
extern unsigned lbl_831BC768;

Obj_8303CDE0 *fn_8303CDE0(int a, int b)
{
  Obj_8303CDE0 *o = (Obj_8303CDE0 *)fn_82FA5060(lbl_831BC768, 0x38);
  struct { float x, y, z; } *s;
  if (o != 0) {
    fn_8304CC68(o, a, b);
    o->vt = (VT_8303CDE0 *)lbl_8217D540;
    s = &o->v;
    s->x = 0.0f;
    s->y = 0.0f;
    s->z = 0.0f;
    o->w = 2;
    if (fn_8304CCB8(o) != 1) {
      o->vt->f8(o);
      return 0;
    }
    return o;
  }
  return 0;
}
