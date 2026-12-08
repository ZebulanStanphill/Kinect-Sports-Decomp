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
extern int fn_82381BC0(void *);
extern int fn_823AA970(int);
typedef struct Node { struct Node *next; struct Node *prev; int v; int val; } Node;
typedef struct Obj Obj;
typedef struct { void *pad[3]; void (*f0c)(Obj *, unsigned char); } VT;
struct Obj { VT *vt; char pad[0x1f8 - 4]; int w1f8; char pad2[0x220 - 0x1fc]; Node *list; };
void fn_828B0E40(Obj *self, unsigned char flag)
{
  Node *it;
  int mx, v;
  if (flag != 0) {
    mx = 0;
    it = self->list->next;
    if (it != self->list) {
      do {
        v = fn_823AA970(*(int *)((char *)it + 0x10));
        if (v > mx) mx = v;
        fn_82381BC0(&it);
      } while (it != self->list);
    }
    self->w1f8 = mx + 10;
  }
  self->vt->f0c(self, flag);
}
