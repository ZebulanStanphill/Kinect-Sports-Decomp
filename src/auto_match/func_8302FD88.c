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
extern int fn_8302FC98(int, unsigned, void *, int);

typedef struct Rec_8302FD88 { int a; int b; unsigned char flags; unsigned char pad[3]; } Rec_8302FD88;
typedef struct Node_8302FD88 { struct Node_8302FD88 *next; unsigned key; Rec_8302FD88 rec; } Node_8302FD88;
typedef struct Vec_8302FD88 { unsigned *begin; unsigned *end; } Vec_8302FD88;
typedef struct Obj_8302FD88 { char pad[0xe4]; Node_8302FD88 *head; } Obj_8302FD88;

static Rec_8302FD88 *Find_8302FD88(Obj_8302FD88 *o, unsigned key)
{
  Node_8302FD88 *n;
  for (n = o->head; n != 0; n = n->next) {
    if (n->key == key) return &n->rec;
  }
  return 0;
}

int fn_8302FD88(Obj_8302FD88 *param_1, Vec_8302FD88 *param_2, Vec_8302FD88 *param_3, int param_4)
{
  int uVar5;
  unsigned *piVar8;
  unsigned *piVar6;
  unsigned iVar2;
  unsigned char bVar7;
  Rec_8302FD88 *pr;
  Rec_8302FD88 rec;
  unsigned char found;

  uVar5 = 1;
  if (param_2 != 0 && (piVar8 = param_2->begin, piVar8 != param_2->end)) {
    bVar7 = rec.flags;
    do {
      iVar2 = *piVar8;
      pr = Find_8302FD88(param_1, iVar2);
      if (pr != 0) {
        rec = *pr;
        bVar7 = rec.flags;
        goto L1;
      }
      rec.b = 0;
      rec.a = 0;
      bVar7 = bVar7 & 7;
      rec.flags = bVar7;
L1:
      if ((*(unsigned char *)((char *)param_1 + 0x3e) & 0x40) == 0 || (bVar7 & 8) == 0) {
        goto call;
      } else {
        found = 0;
        if (param_3 != 0) {
          for (piVar6 = param_3->begin; piVar6 != param_3->end; piVar6++) {
            if (*piVar6 == iVar2) { found = 1; break; }
          }
        }
        if (!found) {
call:
          uVar5 = fn_8302FC98((int)param_1, iVar2, &rec, param_4);
          if (uVar5 != 1) return uVar5;
        }
      }
      piVar8++;
    } while (piVar8 != param_2->end);
  }
  return uVar5;
}
