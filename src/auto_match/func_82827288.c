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


typedef struct Node_82827288 { int pad[4]; unsigned key; } Node_82827288;
typedef struct Self_82827288 { char pad0[0x24]; unsigned ver; char pad1[0x2fc-0x28]; int tree[58]; unsigned thr; } Self_82827288;
extern void fn_828223C8(void *, Node_82827288 **);
extern void fn_828267E0(void *, Node_82827288 *);
void fn_82827288(Self_82827288 *self, unsigned idx)
{
  unsigned ver = self->ver;
  Node_82827288 *it, *n, *cur;
  if (self->thr != 0 && idx >= self->thr) idx++;
  cur = (Node_82827288 *)self->tree;
  for (;;) { fn_828223C8(cur, &it);
    if (ver != self->ver) break;
    if (it->key == idx) fn_828267E0(self, it); else cur = it;
  }
}
