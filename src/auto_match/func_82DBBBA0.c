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
typedef struct Node_82DBBBA0 Node_82DBBBA0;
struct Node_82DBBBA0 {
  unsigned short id;
  char pad2[0xe];
  unsigned short m10;
  unsigned short m12;
  Node_82DBBBA0 *next;
};
typedef struct { int m0; int pad0[2]; Node_82DBBBA0 *m0c; unsigned short m10; unsigned short pad1; unsigned short m14; } Rec_82DBBBA0;
typedef struct Obj_82DBBBA0 Obj_82DBBBA0;
struct Obj_82DBBBA0 { struct { int pad[6]; void (*f18)(Obj_82DBBBA0 *); } *vt; int pad[2]; int m0c; };
typedef struct { char pad[0xd2]; unsigned char md2; } Flags_82DBBBA0;
typedef struct {
  int pad0[4];
  Node_82DBBBA0 *head;
  Flags_82DBBBA0 *m14;
  Flags_82DBBBA0 *m18;
  int pad1[(0x30 - 0x1c) / 4];
  Rec_82DBBBA0 *rec;
} Self_82DBBBA0;
typedef struct Iface_82DBBBA0 Iface_82DBBBA0;
struct Iface_82DBBBA0 { struct { int pad[2]; void (*f8)(Iface_82DBBBA0 *, void *, int); } *vt; };
typedef struct { int pad[4]; Iface_82DBBBA0 *m10; } Glob_82DBBBA0;
extern Glob_82DBBBA0 *fn_82CE5410(void);
extern void fn_82D8E878(Obj_82DBBBA0 *, int, void *);
extern void fn_82DA0180(Node_82DBBBA0 *, void *, unsigned char *);
extern unsigned short lbl_82142544[];

void fn_82DBBBA0(Self_82DBBBA0 *s, Obj_82DBBBA0 *o, int id)
{
  Node_82DBBBA0 *node;
  Node_82DBBBA0 *prev;
  Node_82DBBBA0 *cur;
  Rec_82DBBBA0 *rec;
  unsigned short h;
  unsigned char flags;
  struct { int a, b, c, d; } loc;
  o->vt->f18(o);
  node = s->head;
  if (node != 0) {
    rec = (Rec_82DBBBA0 *)s->rec;
    if (node->id == id) {
      cur = node->next;
      if (rec != 0) {
        rec->m0c = cur;
        rec->m10 = node->m12;
      }
      s->head = (Node_82DBBBA0 *)((0x17u - ((cur->id >= 0x17u) + 0x17u)) & (unsigned)cur);
    } else {
      prev = node;
      node = node->next;
      while (node->id >= 0x17) {
        if (node->id == id) {
          prev->next = node->next;
          prev->m12 = node->m12;
          goto found;
        }
        prev = node;
        node = node->next;
      }
      return;
    }
found:
    if (rec != 0) {
      loc.a = 0;
      loc.b = 0;
      loc.c = 0;
      loc.d = 0;
      flags = 0;
      fn_82DA0180(node, &loc, &flags);
      flags = (s->m18->md2 | s->m14->md2) & flags;
      h = lbl_82142544[flags & 7];
      o->m0c = h + o->m0c;
      s->rec->m14 = s->rec->m14 + h;
      fn_82D8E878(o, rec->m0, &loc);
    }
    {
      unsigned short sz = node->m10;
      Iface_82DBBBA0 *ifc = fn_82CE5410()->m10;
      ifc->vt->f8(ifc, node, sz);
    }
  }
}
