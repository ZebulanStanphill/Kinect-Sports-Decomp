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
extern int fn_82FAB9C0(unsigned, unsigned);
extern int fn_82FEF4C8(void *, int);
extern int fn_82FEFC98(void *);
extern int fn_82FEFCC8(void *);
extern unsigned char fn_830007F8(void *, int, int);
extern int fn_83032BE0(void *);
extern int fn_83032D88(void *);
extern unsigned lbl_832642E0;
typedef struct { unsigned f0; int pad[2]; unsigned f0c; int pad2; } E;
typedef struct { int pad; E *begin; E *end; } Vec;
typedef struct O O;
typedef struct { int pad[2]; void (*f8)(O *); } OVT;
struct O { OVT *vt; };
typedef struct {
  char pad[0x188]; Vec *v; int cnt; char pad1[0x1d0 - 0x190]; unsigned bits; char pad2[0x1dc - 0x1d4]; unsigned f1dc; char pad3[4]; unsigned char flags;
} S;
void fn_83039278(S *p, int q)
{
  O *piVar2;
  Vec *v;
  int c;
  unsigned uVar4;
  unsigned char bVar6;
  E *e, *e2;
  fn_82FEFC98(p);
  piVar2 = 0;
  if (p->f1dc != 0) piVar2 = (O *)fn_82FAB9C0(lbl_832642E0 + 4, p->f1dc);
  if ((p->flags & 0x20) == 0 || p->f1dc == 0 || fn_830007F8(piVar2, *(int *)(q + 0xc), 0) != 0) {
    v = p->v;
    p->f1dc = 0;
    p->flags = p->flags & 0xdf;
    if (v != 0) {
      if (v->end != v->begin) {
        do {
          v = p->v;
          if (v->end[-1].f0c == 0) {
            if (fn_830007F8((void *)v->end[-1].f0, *(int *)(q + 0xc), 0) == 0) break;
            c = p->cnt;
            p->cnt = c - 1;
            while (c != 1) {
              uVar4 = p->cnt - 1;
              if (uVar4 < 0x20) bVar6 = (p->bits & (1 << (uVar4 & 0x3f))) != 0; else bVar6 = 0;
              if (bVar6) break;
              c = p->cnt;
              p->cnt = c - 1;
            }
            v = p->v;
            fn_83032BE0(v->end - 1);
            v->end = v->end - 1;
          } else {
            e = v->begin;
            e2 = v->end;
            if (e != e2) {
              do {
                fn_83032BE0(e);
                e = e + 1;
              } while (e != e2);
            }
            v->end = v->begin;
          }
        } while (p->v->end != p->v->begin);
      }
      v = p->v;
      if ((v->end - v->begin) == 0 && (p->v = 0, v != 0)) fn_83032D88(v);
    }
  }
  if (piVar2 != 0) piVar2->vt->f8(piVar2);
  fn_82FEF4C8(p, q);
  fn_82FEFCC8(p);
}
