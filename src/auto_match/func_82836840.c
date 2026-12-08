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
extern unsigned int *auStack_140;
extern int fn_828358A8(int);
extern int fn_82836098(int, int, void *);
extern int fn_82F64020(char *, unsigned, const char *, ...);
extern void *memcpy(void *, const void *, unsigned int);
extern int fn_82F69A80(char *, unsigned, const char *);


typedef struct Info_82836840 { char pad[0x10]; unsigned size; } Info_82836840;
typedef struct Cnt_82836840 { char pad[0x10]; unsigned count; } Cnt_82836840;
typedef struct Hdr_82836840 { char pad[0x10]; Info_82836840 *info; } Hdr_82836840;
typedef struct Obj_82836840 { char pad[8]; Hdr_82836840 *h8; int pad2; Cnt_82836840 *h10; } Obj_82836840;
void fn_82836840(Obj_82836840 *o, int param_2, char *param_3)
{
  const char *q;
  char *dst; int p2;
  unsigned i, sz; int t, n;
  char buf[0x100];
  q = "\"";
  t = fn_828358A8((int)o->h8);
  n = fn_82F64020(param_3, 0x100, q - 0xc, t, o->h10->count);
  p2 = param_2; i = 0;
  sz = o->h8->info->size;
  if (o->h10->count > 0) {
    dst = n + param_3;
    do {
      fn_82836098((int)o->h8, p2, buf);
      memcpy(dst, buf, sz);
      i++;
      p2 += sz;
      dst += sz;
    } while (i < o->h10->count);
  }
  fn_82F69A80(param_3, 0x100, q);
}
