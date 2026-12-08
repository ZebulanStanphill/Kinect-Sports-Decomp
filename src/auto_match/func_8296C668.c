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
typedef struct {
  int f0;
  unsigned f4, f8, fc, f10, f14;
  int f18;
  int pad1c[5];
  int f30;
  int f34;
  int f38;
  unsigned f3c;
} Elem_8296C668;
typedef struct {
  unsigned w;
  unsigned f4;
  int *list2;
  unsigned n;
  int *list1;
} Grp_8296C668;
typedef struct {
  char pad0[8];
  unsigned count1;
  unsigned count2;
  int f10;
  Elem_8296C668 **elems;
  Grp_8296C668 **groups;
} Obj_8296C668;

extern unsigned fn_82963318(Grp_8296C668 *g, int idx, int **out);

unsigned char fn_8296C668(Obj_8296C668 *o)
{
  int changed = 0;
  unsigned i = 0;
  unsigned gi;

  if (o->count1 > 0) {
    int off = 0;
    do {
      i++;
      (*(Elem_8296C668 **)(off + (int)o->elems))->f30 = -1;
      off += 4;
    } while (i < o->count1);
  }
  gi = 0;
  if (o->count2 > 0) {
    int goff = 0;
    do {
      Grp_8296C668 *g = *(Grp_8296C668 **)(goff + (int)o->groups);
      if ((g->w & 0xfff00000) != 0) {
        int idx = 0;
        int *p;
        unsigned n;
        while ((n = fn_82963318(g, idx, &p)) != 0) {
          if ((*(Elem_8296C668 **)(p[0] * 4 + (int)o->elems))->f30 != -1) {
            unsigned k;
            int *q = p;
            for (k = 1; k < n; k++, q++) {
              int off = q[1] * 4;
              if ((*(Elem_8296C668 **)(off + (int)o->elems))->f30 == -1 ||
                  (*(Elem_8296C668 **)((*(Elem_8296C668 **)((int)o->elems + p[0] * 4))->f30 * 4 + (int)o->elems))->fc !=
                  (*(Elem_8296C668 **)((*(Elem_8296C668 **)(off + (int)o->elems))->f30 * 4 + (int)o->elems))->fc)
                break;
            }
            if (k < n) goto next;
            {
              unsigned c;
              for (c = 0; c < n; c++) {
                p[c] = o->elems[p[c]]->f30;
              }
            }
            changed = 1;
          }
next:
          idx++;
        }
        if ((g->w & 0xfff00000) == 0x10000000 && g->n > 0) {
          unsigned k = 0;
          int o3 = 0;
          do {
            Elem_8296C668 *a = o->elems[*(int *)(o3 + (int)g->list1)];
            Elem_8296C668 *b = o->elems[*(int *)(o3 + (int)g->list2)];
            if (a->f4 == b->f4 && a->f8 == b->f8 && a->f10 == b->f10 &&
                a->f14 == b->f14 && a->f18 == b->f18 && b->f38 == -1 &&
                a->f3c == 0) {
              b->f30 = *(int *)(o3 + (int)g->list1);
            }
            k++;
            o3 += 4;
          } while (k < g->n);
        }
      }
      gi++;
      goff += 4;
    } while (gi < o->count2);
  }
  return !changed;
}
