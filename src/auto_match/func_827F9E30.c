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
typedef struct A_827F9E30 { char pad[4]; struct B_827F9E30 *b; } A_827F9E30;
typedef struct B_827F9E30 { char pad[0x20]; void *f20; } B_827F9E30;
typedef struct Obj_827F9E30 { char pad[0x38]; void *f38; } Obj_827F9E30;
typedef struct Hdr_827F9E30 { Obj_827F9E30 *o; } Hdr_827F9E30;
extern void fn_82800E88(Hdr_827F9E30 *h, A_827F9E30 **out);
extern int fn_82817B08(void *p);
extern void fn_82817B50(void *p, int i, void **out);
extern void fn_82817C68(void *p, char *buf, int n);
extern void fn_828182C0(void *p, char *buf, int a, void **out);
extern void fn_82817C98(void *p, int *out);
extern int strncmp(const char *a, const char *b, unsigned n);

int fn_827F9E30(Hdr_827F9E30 *h, short *out)
{
  A_827F9E30 *a;
  void *iVar1;
  void *iVar2;
  void *item;
  int i;
  int v;
  char name[0x100];

  fn_82800E88(h, &a);
  iVar1 = h->o->f38;
  iVar2 = a->b->f20;
  if (iVar2 == 0 || iVar1 == 0) {
    return 1;
  }
  i = 0;
  if (0 < fn_82817B08(iVar1)) {
    short *p = out - 1;
    do {
      fn_82817B50(iVar1, i, &item);
      fn_82817C68(item, name, 0x100);
      if (strncmp(name, "BLENDSHAPE", 10) != 0 && strncmp(name, "TEXANIM", 7) != 0 &&
          strncmp(name, "CUSTOMCHANNEL", 13) != 0) {
        fn_828182C0(iVar2, name, 0, &item);
        if (item == 0) {
          return 1;
        }
        fn_82817C98(item, &v);
        p = p + 1;
        *p = (short)v;
      }
      i = i + 1;
    } while (i < fn_82817B08(iVar1));
  }
  return 0;
}
