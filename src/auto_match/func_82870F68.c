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
struct Elem_82870F68;
typedef struct EVT_82870F68 { int pad[8]; void (*f8)(struct Elem_82870F68 *, int); void (*f9)(struct Elem_82870F68 *, void *); } EVT_82870F68;
typedef struct Elem_82870F68 { EVT_82870F68 *vt; char pad[0x3d - 4]; unsigned char b3d; char pad2[7]; unsigned char b45; } Elem_82870F68;
struct S1_82870F68; struct S2_82870F68;
typedef struct S2VT_82870F68 { int pad[9]; unsigned char (*f9)(struct S2_82870F68 *); } S2VT_82870F68;
typedef struct S2_82870F68 { S2VT_82870F68 *vt; } S2_82870F68;
typedef struct S1VT_82870F68 { int pad[6]; S2_82870F68 *(*f6)(struct S1_82870F68 *); } S1VT_82870F68;
typedef struct S1_82870F68 { S1VT_82870F68 *vt; } S1_82870F68;
typedef struct List_82870F68 { Elem_82870F68 **begin; Elem_82870F68 **end; int pad[2]; int removed; } List_82870F68;
extern S1_82870F68 *fn_82865170(void);
extern void *fn_82869F18(void);
extern void *memmove(void *, const void *, unsigned);
extern void fn_828648B8(void *, void *);
extern void fn_8223B688(void *, void *);
extern void fn_82230300(void *, int, int);
extern char lbl_832116E3;
int fn_82870F68(List_82870F68 *l)
{
  Elem_82870F68 **p = l->begin;
  S1_82870F68 *s1;
  S2_82870F68 *s2;
  unsigned char r;
  unsigned char z;
  char a[32], b[32];
  Elem_82870F68 *e;
  l->removed = 0;
  s1 = fn_82865170();
  s2 = s1->vt->f6(s1);
  r = s2->vt->f9(s2);
  z = (r == 0);
  while (p != l->end) {
    e = *p;
    if (e->b45 == 1 && !z) {
      { Elem_82870F68 **q = p + 1; memmove(p, q, (l->end - q) * 4); }
      l->end--;
      if (lbl_832116E3 != 0) {
        fn_828648B8(a, (char *)e + 0x18);
        fn_8223B688(b, a);
        fn_82230300(a, 1, 0);
        fn_82230300(b, 1, 0);
      }
      e->vt->f8(e, 1);
      l->removed++;
    } else {
      if (e->b3d != 0) {
        e->vt->f9(e, fn_82869F18());
      }
      p++;
    }
  }
  return 0x201f0000;
}
