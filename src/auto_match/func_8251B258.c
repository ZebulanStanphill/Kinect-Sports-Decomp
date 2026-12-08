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
typedef struct Node_8251B258 {
  struct Node_8251B258 *next;
  int pad4[2];
  char key[0x1c];
  int f28, f2c;
} Node_8251B258;
typedef struct Inner_8251B258 {
  char pad[8];
  void *ctx;
} Inner_8251B258;
typedef struct Mid_8251B258 { char pad[8]; void *f8; } Mid_8251B258;
typedef struct Obj_8251B258 {
  int f0;
  Mid_8251B258 *mid;
  char pad[0x10];
  Node_8251B258 *list1;
  char pad2[0xc];
  Node_8251B258 *list2;
} Obj_8251B258;
typedef struct Pair_8251B258 { int first, second; } Pair_8251B258;
typedef struct Scene_8251B258 { char pad[0x28]; int f28; char pad2[0xc]; int f38; } Scene_8251B258;

extern unsigned lbl_83265988;
extern char lbl_8329EA78[];
extern char lbl_8329EA5C[];
extern char lbl_83296028[];
extern char lbl_8329EA94[];
extern void *fn_828EA820(unsigned v);
extern Scene_8251B258 *fn_8288A398(void);
extern void *fn_828BB4B8(Pair_8251B258 *out, int v);
extern void fn_828BCC48(void *a, void *b, void *c, void *d);
extern void fn_828C2BD8(void *a, void *b, void *c, void *d);
extern void fn_82517978(Pair_8251B258 *p, int a, int b, int c);
extern void fn_82250928(Node_8251B258 **it);
extern void fn_822509A0(Node_8251B258 **it);

void fn_8251B258(Obj_8251B258 *o)
{
  Scene_8251B258 *sc;
  Node_8251B258 *n;
  void *ctx;
  void *a;
  Node_8251B258 *l;
  Pair_8251B258 pr;
  Node_8251B258 *it;

  if (lbl_83265988 != 0) {
    ctx = fn_828EA820(lbl_83265988);
    sc = fn_8288A398();
    a = o->mid->f8;
    fn_828BCC48(a, ctx, lbl_8329EA78, fn_828BB4B8(&pr, sc->f38));
    a = o->mid->f8;
    fn_828BCC48(a, ctx, lbl_8329EA5C, fn_828BB4B8(&pr, ((Scene_8251B258 *)a)->f28));
    fn_828C2BD8(o->mid->f8, ctx, lbl_83296028, lbl_8329EA94);
    n = o->list1->next;
    it = n;
    if (n != o->list1) {
      do {
        pr.first = 0;
        pr.second = 0;
        fn_82517978(&pr, n->f28, n->f2c, 0);
        fn_828BCC48(o->mid->f8, ctx, n->key, &pr);
        fn_82250928(&it);
        n = it;
      } while (n != o->list1);
    }
    l = o->list2;
    it = l->next;
    while (it != l) {
      fn_828C2BD8(o->mid->f8, ctx, it->key, &it->f28);
      fn_822509A0(&it);
      l = o->list2;
    }
  }
}
