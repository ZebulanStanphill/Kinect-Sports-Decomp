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
typedef struct Ent_829978F8 { unsigned hdr; int pad; unsigned *map; } Ent_829978F8;
typedef struct Obj_829978F8 {
  char pad0[0x10];
  unsigned **tabB;
  unsigned **tabA;
  char pad1[0x4c - 0x18];
  unsigned count;
  char pad2[0x88 - 0x50];
  int f88;
  char pad3[0x224 - 0x8c];
  unsigned count2;
  char pad4[0x230 - 0x228];
  void **arr2;
  Ent_829978F8 **ents;
} Obj_829978F8;
typedef struct Res_829978F8 { char pad[8]; unsigned *src; int pad2; unsigned *dst; } Res_829978F8;
extern void *fn_82963998(int);
extern Res_829978F8 *fn_829632A0(void *);
extern int fn_829632F0(Res_829978F8 *, void *);
typedef union Hdr_829978F8 { unsigned v; struct { unsigned kind:12; unsigned n:20; } f; } Hdr_829978F8;
extern int fn_82963A30(Res_829978F8 *, Hdr_829978F8, unsigned, unsigned, int);
extern void fn_829639F0(Res_829978F8 *);
extern int fn_829644B8(Obj_829978F8 *, Res_829978F8 *);
extern int fn_82964628(Obj_829978F8 *, int, int, unsigned, double);
extern void fn_82BA02A8(Res_829978F8 *);
extern double lbl_82005710;

int fn_829978F8(Obj_829978F8 *self)
{
  unsigned i = 0;
  if (self->count > 0) {
    double d = lbl_82005710;
    int off = 0;
    do {
      int ev = *(int *)((char *)self->ents + off);
      if (ev != 0) {
        Ent_829978F8 *e = (Ent_829978F8 *)ev;
        unsigned hdr = e->hdr;
        unsigned kind = hdr & 0xfff00000;
        if (kind != 0x72100000 && kind != 0) {
          unsigned n = hdr & 0xfffff;
          unsigned iw = kind != 0x11000000 ? n : 0;
          unsigned *tb = self->tabA[e->map[iw]];
          if ((self->tabB[tb[1]][1] & 0x200) != 0) {
            Res_829978F8 *obj;
            void *mem = fn_82963998(0x74);
            int hr;
            int hr2;
            unsigned j;
            Hdr_829978F8 t;
            if (mem != 0) obj = fn_829632A0(mem); else obj = 0;
            if (obj == 0) return 0x8007000e;
            t.v = n;
            t.f.kind = 0x100;
            hr = fn_82963A30(obj, t, n, n, 0);
            if (hr < 0) {
              fn_82BA02A8(obj);
              fn_829639F0(obj);
              return hr;
            }
            hr2 = fn_829632F0(obj, *(void **)((char *)self->ents + off));
            if (hr2 >= 0) {
              j = 0;
              if ((hdr & 0xfffff) != 0) {
                int o2 = 0;
                do {
                  int r = fn_82964628(self, self->f88, 0, j, d);
                  j++;
                  ((unsigned *)self->tabA[r])[0x3c / 4] = 0;
                  *(int *)((char *)obj->dst + o2) = r;
                  *(unsigned *)((char *)obj->src + o2) = *(unsigned *)((char *)(*(Ent_829978F8 **)((char *)self->ents + off))->map + iw * 4);
                  o2 += 4;
                  *(int *)((char *)(*(Ent_829978F8 **)((char *)self->ents + off))->map + iw * 4) = r;
                  iw++;
                } while (j < n);
              }
              if (self->count2 >= 0x200) {
                hr2 = 0x8007000e;
              } else {
                self->arr2[self->count2] = obj;
                self->count2 = self->count2 + 1;
                hr2 = fn_829644B8(self, obj);
                if (hr2 >= 0) goto next;
              }
            }
            fn_82BA02A8(obj);
            fn_829639F0(obj);
            return hr2;
          }
        }
      }
next:
      i++;
      off += 4;
    } while (i < self->count);
  }
  return 0;
}
