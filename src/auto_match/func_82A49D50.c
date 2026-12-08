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
typedef struct { unsigned a; unsigned b; unsigned c; unsigned d; } Id_82A49D50;
extern Id_82A49D50 lbl_8208E050;
extern void fn_82A49A30(unsigned short *, unsigned short *, int *, int);
extern int fn_82A49C98(unsigned short *, int);
extern void *memcpy(void *, const void *, unsigned);

typedef struct {
  unsigned short tag;
  char pad2[0xc];
  unsigned short e;
} In_82A49D50;
typedef struct {
  unsigned short tag;
  char pad2[0xe];
  unsigned short s10;
  unsigned short s12;
  int a14;
  char id[16];
} Out_82A49D50;

void fn_82A49D50(In_82A49D50 *in, Out_82A49D50 *out, int *code, int arg)
{
  unsigned short tag = in->tag;
  Id_82A49D50 id;
  fn_82A49A30((unsigned short *)in, (unsigned short *)out, code, arg);
  if (tag != 0xfffe) {
    out->tag = 0xfffe;
    out->s10 = 0x16;
    out->s12 = in->e;
    out->a14 = fn_82A49C98((unsigned short *)in, arg);
    id = lbl_8208E050;
    id.a = tag;
    memcpy((unsigned char *)out->id, (unsigned char *)&id, 16);
    *code = 0x28;
  }
}
