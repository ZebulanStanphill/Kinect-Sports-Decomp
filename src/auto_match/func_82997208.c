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
typedef struct { int pad0; unsigned f4; char pad1[0x34]; unsigned f3c; char pad2[0x2f]; unsigned char f6f; } Node;
typedef struct { unsigned n; unsigned *data; } Arr0;
typedef struct { int pad0; unsigned n; unsigned *data; } Arr;
typedef struct { unsigned hdr; int pad; unsigned *a; int pad2; unsigned *b; } Cmd;
typedef struct {
  char pad0[0xc]; unsigned count; char pad1[4]; Node **nodes; Arr **arrays; char pad2[0x88 - 0x1c]; unsigned f88;
  char pad3[0xca - 0x8c]; unsigned short fca; char pad4[0x100 - 0xcc]; unsigned f100; Cmd *cmd;
} Ctx;
int fn_82997208(Ctx *p)
{
  unsigned i, n, t, u;
  Node *n1, *n2;
  if ((p->cmd->hdr & 0xfff00000) == 0x10000000 && p->fca < 0x104) {
    n = p->cmd->hdr & 0xfffff;
    n1 = p->nodes[*p->cmd->a];
    n2 = p->nodes[*p->cmd->b];
    if (n1->f3c == 0 && (n2->f3c & 0x200) != 0 && n1->f6f == 3 && n2->f4 == p->f88) {
      for (i = 0; i < n; i++) {
        Node *nd = p->nodes[p->cmd->a[i]];
        nd->f3c = nd->f3c | 0x200;
        for (t = p->f100; t < p->count; t++) {
          Arr *ar = p->arrays[t];
          for (u = 0; u < ar->n; u++) {
            if (ar->data[u] == p->cmd->b[i]) ar->data[u] = p->cmd->a[i];
          }
        }
      }
      p->cmd->hdr = 0;
    }
  }
  return 0;
}
