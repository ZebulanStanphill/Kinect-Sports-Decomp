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
struct Chain_830118C0;
typedef struct { char pad[8]; struct Info_830118C0 *info; char pad2[0x34-0xc]; unsigned id; } Mid_830118C0;
typedef struct Info_830118C0 { char pad[0x10]; void *f10; unsigned f14; } Info_830118C0;
typedef struct Chain_830118C0 { struct Chain_830118C0 *next; int pad; Mid_830118C0 *mid; } Chain_830118C0;
typedef struct { Chain_830118C0 *pad[0x14]; Chain_830118C0 *f50; } Owner_830118C0;
typedef struct { unsigned *begin; unsigned *end; } Vec_830118C0;
struct Node_830118C0;
typedef struct { void *p0; void *p4; void (*f8)(struct Node_830118C0 *); } Vt_830118C0;
typedef struct Node_830118C0 { Vt_830118C0 *vt; int pad4; int pad8; unsigned id; struct Node_830118C0 *next; struct Node_830118C0 *child; } Node_830118C0;
extern Node_830118C0 *fn_82FAB9C0(char *, void *);
extern void fn_83033048(Info_830118C0 *);
extern char *lbl_832642E0;

void fn_830118C0(Owner_830118C0 *p, unsigned param2, Vec_830118C0 *vec)
{
/*D*/
  Chain_830118C0 *c;
  Info_830118C0 *info;
  unsigned *e;
  Node_830118C0 *n;
  unsigned *b;
  unsigned char found;
  Node_830118C0 *ch;
  unsigned *q;
  Node_830118C0 *obj;
/*E*/

  for (c = p->f50; c != 0; c = c->next) {
    info = c->mid->info;
    if (param2 != 0 && c->mid->id != param2) continue;
    if (vec != 0) {
      found = 0;
      ch = 0;
      if (info->f10 != 0 && (obj = fn_82FAB9C0(lbl_832642E0 + 4, info->f10)) != 0) {
        e = vec->end;
        b = vec->begin;
        n = obj;
        do {
          for (q = b; q != e; q++) {
            if (*q == n->id) goto hit;
          }
          if (!found && (ch = n->child, ch != 0)) found = 1;
          n = n->next;
        } while (n != 0);
        for (; ch != 0; ch = ch->child) {
          for (q = b; q != e; q++) {
            if (*q == ch->id) goto hit;
          }
        }
        obj->vt->f8(obj);
      }
    }
    found = 0;
    goto check;
hit:
    obj->vt->f8(obj);
    found = 1;
check:
    if (!found && (info->f14 & 0xffffff00) == 0x501100) fn_83033048(info);
  }
}
