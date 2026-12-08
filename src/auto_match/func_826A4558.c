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
typedef struct {
  U64 lo, hi;
} V16;
typedef struct Obj_826A4558 {
  void *vt;
  char pad4[0xc];
  void *vt2;
} Obj_826A4558;
typedef struct Ent_826A4558 {
  unsigned key;
  int val;
} Ent_826A4558;
typedef struct A_826A4558 {
  char t;
  char pad[15];
} A_826A4558;
typedef struct B_826A4558 {
  char t;
  char pad[7];
  int v;
} B_826A4558;

extern Obj_826A4558 *fn_826C35B8(Obj_826A4558 *, int, void *);
extern void fn_826A1CC8(void *, int, unsigned, B_826A4558 *, A_826A4558 *);
extern void fn_82696330(B_826A4558 *);
extern char lbl_82006EE0[];
extern char lbl_82013278[];
extern Ent_826A4558 lbl_82006D90[];
extern void fn_826A3B48(void);

Obj_826A4558 *fn_826A4558(Obj_826A4558 *o, int p) {
  int i;
  struct {
    A_826A4558 a;
    B_826A4558 b;
  } L;

  fn_826C35B8(o, p, (void *)fn_826A3B48);
  o->vt = lbl_82006EE0;
  o->vt2 = lbl_82013278;
  for (i = 0; lbl_82006D90[i].key != 0; i++) {
    L.a.t = 3;
    L.b.t = 4;
    L.b.v = lbl_82006D90[i].val;
    fn_826A1CC8(&o->vt2, p, lbl_82006D90[i].key, &L.b, &L.a);
    fn_82696330(&L.b);
  }
  return o;
}
