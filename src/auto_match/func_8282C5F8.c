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
  char pad0[0x24];
  unsigned f24;
  unsigned f28;
  unsigned f2c;
  unsigned f30;
  unsigned f34;
  unsigned f38;
  unsigned f3c;
  unsigned f40;
  unsigned f44;
  unsigned f48;
  unsigned f4c;
  char pad1[0x51 - 0x50];
  unsigned char f51;
  char pad2;
  unsigned char f53;
  unsigned f54;
  char pad3[0xb8 - 0x58];
  unsigned char *fb8;
  unsigned *fbc;
  unsigned char *fc0;
  char pad4[0xc8 - 0xc4];
  unsigned char *fc8;
  char pad5[0xd0 - 0xcc];
  unsigned fd0;
  unsigned *fd4;
  char pad6[0xdc - 0xd8];
  unsigned fdc;
  unsigned *fe0;
  unsigned char *fe4;
  unsigned char *fe8;
  unsigned char *fec;
  unsigned char *ff0;
  unsigned char *ff4;
  unsigned char *ff8;
  unsigned char *ffc;
  unsigned char *f100;
  unsigned char *f104;
  unsigned char *f108;
  char pad7[0x114 - 0x10c];
  unsigned char *f114;
  unsigned char *f118;
  unsigned char *f11c;
  char pad8[0x134 - 0x120];
  unsigned char f134;
} Obj_8282C5F8;
extern void fn_82820EF8(void *, int);
extern unsigned char fn_82827770(Obj_8282C5F8 *);

void fn_8282C5F8(Obj_8282C5F8 *p, unsigned char *param_2)
{
  unsigned char bVar1;
  unsigned *puVar6;
  unsigned *piVar8;
  unsigned char *base;
  unsigned char *q;
  unsigned char *iVar3;
  unsigned char *iVar4;
  unsigned i;
  unsigned j;
  unsigned k;
  int off;
  int off2;
  int iv;

  puVar6 = 0;
  if ((*param_2 & 0x80) != 0 || (*param_2 & 0x20) != 0) {
    p->f114 = p->fb8;
    iVar4 = p->fb8 + p->f51 * 0x21;
    p->fc8 = iVar4;
    puVar6 = (unsigned *)(iVar4 + p->f54);
    if (fn_82827770(p) != 0) {
      i = 0;
      if (p->f51 > 0) {
        off = 0;
        do {
          base = p->f114 + off;
          fn_82820EF8(base, 4);
          fn_82820EF8(base + 0xd, 4);
          fn_82820EF8(base + 0x1d, 4);
          fn_82820EF8(base + 0x19, 4);
          fn_82820EF8(base + 0x11, 4);
          fn_82820EF8(base + 0x15, 4);
          fn_82820EF8(base + 9, 4);
          fn_82820EF8(base + 5, 4);
          i++;
          off += 0x21;
        } while (i < p->f51);
      }
    }
    p->f134 = p->f134 | 0x20;
  }
  bVar1 = *param_2 >> 6 & 1;
  if (bVar1 != 0 || (*param_2 & 0x20) != 0) {
    if (bVar1 != 0) puVar6 = p->fbc;
    piVar8 = &p->fdc;
    p->fdc = *puVar6;
    if (fn_82827770(p) != 0) {
      fn_82820EF8(piVar8, 4);
    }
    if (*piVar8 != 0) {
      p->fe0 = puVar6 + 1;
      if (fn_82827770(p) != 0 && (i = 0, p->f24 > 0)) {
        off = 0;
        do {
          fn_82820EF8((unsigned char *)p->fe0 + off, 4);
          i++;
          off += 4;
        } while (i < p->f24);
      }
      iVar4 = (unsigned char *)p->fe0 + p->f24 * 4;
      p->fe4 = iVar4;
      puVar6 = (unsigned *)(iVar4 + *piVar8);
    } else {
      p->fe0 = 0;
      puVar6 = puVar6 + 1;
      p->fe4 = 0;
    }
    p->fd0 = *puVar6;
    if (fn_82827770(p) != 0) {
      fn_82820EF8(&p->fd0, 4);
    }
    iv = p->fd0;
    puVar6 = puVar6 + 1;
    if (iv != 0) {
      p->fd4 = puVar6;
      p->fe8 = (unsigned char *)puVar6 + iv;
    } else {
      p->fd4 = 0;
      p->fe8 = (unsigned char *)puVar6;
    }
    if (fn_82827770(p) != 0) {
      i = 0;
      if (p->f28 > 0) {
        q = p->fe8 + 4;
        do {
          fn_82820EF8(q - 4, 4);
          fn_82820EF8(q + 4, 4);
          fn_82820EF8(q, 4);
          i++;
          q += 0xe;
        } while (i < p->f28);
      }
    }
    p->f134 = p->f134 | 0x10;
  }
  if ((*param_2 & 0x10) != 0) {
    iVar4 = p->fc0 + p->f2c * 0x14;
    p->fec = p->fc0;
    p->ff0 = iVar4;
    iVar4 = iVar4 + p->f30 * 4;
    iVar3 = iVar4 + p->f3c * 0x14;
    p->ff4 = iVar4;
    p->ff8 = iVar3;
    iVar3 = iVar3 + p->f40 * 4;
    iVar4 = iVar3 + p->f34 * 0xc;
    p->ffc = iVar3;
    p->f100 = iVar4;
    iVar4 = iVar4 + p->f38 * 4;
    iVar3 = iVar4 + p->f44 * 0xc;
    p->f104 = iVar4;
    iVar4 = iVar3 + p->f48 * 4;
    p->f108 = iVar3;
    p->f118 = iVar4;
    p->f11c = iVar4 + p->f53 * 8;
    if (fn_82827770(p) != 0) {
      k = 0;
      i = 0;
      if (p->f2c > 0) {
        off = 0;
        do {
          fn_82820EF8(off + p->fec + 4, 4);
          fn_82820EF8(off + p->fec, 4);
          fn_82820EF8(off + p->fec + 0xc, 4);
          fn_82820EF8(off + p->fec + 0x10, 4);
          fn_82820EF8(off + p->fec + 8, 4);
          j = 0;
          if (*(unsigned *)(off + p->fec + 4) > 0) {
            off2 = (k & 0x3fffffff) << 2;
            do {
              fn_82820EF8(off2 + p->ff0, 4);
              j++;
              k++;
              off2 += 4;
            } while (j < *(unsigned *)(off + p->fec + 4));
          }
          i++;
          off += 0x14;
        } while (i < p->f2c);
      }
      k = 0;
      i = 0;
      if (p->f3c > 0) {
        off = 0;
        do {
          fn_82820EF8(off + p->ff4 + 4, 4);
          fn_82820EF8(off + p->ff4, 4);
          fn_82820EF8(off + p->ff4 + 0xc, 4);
          fn_82820EF8(off + p->ff4 + 0x10, 4);
          fn_82820EF8(off + p->ff4 + 8, 4);
          j = 0;
          if (*(unsigned *)(off + p->ff4 + 4) > 0) {
            off2 = (k & 0x3fffffff) << 2;
            do {
              fn_82820EF8(off2 + p->ff8, 4);
              j++;
              k++;
              off2 += 4;
            } while (j < *(unsigned *)(off + p->ff4 + 4));
          }
          i++;
          off += 0x14;
        } while (i < p->f3c);
      }
      k = 0;
      i = 0;
      if (p->f34 > 0) {
        off = 0;
        do {
          fn_82820EF8(off + p->ffc + 8, 4);
          fn_82820EF8(off + p->ffc, 4);
          fn_82820EF8(off + p->ffc + 4, 4);
          j = 0;
          if (*(unsigned *)(off + p->ffc + 8) > 0) {
            off2 = (k & 0x3fffffff) << 2;
            do {
              fn_82820EF8(off2 + p->f100, 4);
              j++;
              k++;
              off2 += 4;
            } while (j < *(unsigned *)(off + p->ffc + 8));
          }
          i++;
          off += 0xc;
        } while (i < p->f34);
      }
      k = 0;
      i = 0;
      if (p->f44 > 0) {
        off = 0;
        do {
          fn_82820EF8(off + p->f104 + 8, 4);
          fn_82820EF8(off + p->f104, 4);
          fn_82820EF8(off + p->f104 + 4, 4);
          j = 0;
          if (*(unsigned *)(off + p->f104 + 8) > 0) {
            off2 = (k & 0x3fffffff) << 2;
            do {
              fn_82820EF8(off2 + p->f108, 4);
              j++;
              k++;
              off2 += 4;
            } while (j < *(unsigned *)(off + p->f104 + 8));
          }
          i++;
          off += 0xc;
        } while (i < p->f44);
      }
      i = 0;
      if (p->f53 > 0) {
        off = 0;
        do {
          fn_82820EF8(off + p->f118 + 4, 4);
          fn_82820EF8(off + p->f118, 4);
          i++;
          off += 8;
        } while (i < p->f53);
      }
      i = 0;
      if (p->f4c > 0) {
        off = 0;
        do {
          fn_82820EF8(p->f11c + off + 0xe, 2);
          fn_82820EF8(p->f11c + off, 4);
          fn_82820EF8(p->f11c + off + 4, 4);
          fn_82820EF8(p->f11c + off + 8, 4);
          i++;
          off += 0x10;
        } while (i < p->f4c);
      }
    }
    p->f134 = p->f134 | 8;
  }
}
