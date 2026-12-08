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
typedef struct { int a; int b; int c; int pad; } V_82815630;
typedef struct { V_82815630 a; V_82815630 b; V_82815630 c; } Out_82815630;
typedef struct { int n0; int *items0; int n2; char *items2; } Hdr_82815630;
typedef struct { Hdr_82815630 *hdr; int n1; char *items1; } Desc_82815630;
typedef struct { char pad[4]; Desc_82815630 *desc; char pad2[4]; unsigned char tag; char pad3[1]; } Ent_82815630;
typedef struct { char pad[0x28]; unsigned count; } Tab_82815630;
typedef struct { char pad[0x1c]; Tab_82815630 *tab; char pad2[0x44 - 0x20]; Ent_82815630 *ents; } In_82815630;
extern void fn_8257A9F0(V_82815630 *, int *);
extern void fn_82816A58(Out_82815630 *, char *);
extern void fn_82816B30(V_82815630 *, char *);
extern unsigned char fn_8281FDF0(In_82815630 *, const char *);

Out_82815630 *fn_82815630(Out_82815630 *out, In_82815630 *in)
{
  unsigned char tag;
  unsigned u;
  int i;
  Hdr_82815630 *hdr;
  Desc_82815630 *d;
  Ent_82815630 *e;

  out->a.a = 0;
  out->a.b = 0;
  out->a.c = 0;
  out->b.a = 0;
  out->b.b = 0;
  out->b.c = 0;
  out->c.a = 0;
  out->c.b = 0;
  out->c.c = 0;
  tag = fn_8281FDF0(in, ".symbol");
  hdr = 0;
  for (u = 0; u < in->tab->count; u++) {
    e = (Ent_82815630 *)((char *)in->ents + u * 0xe);
    if (e->tag == tag) {
      d = e->desc;
      if (hdr == 0) {
        hdr = d->hdr;
        for (i = 0; i < hdr->n0; i++) {
          fn_8257A9F0(&out->b, &hdr->items0[i]);
        }
        for (i = 0; i < hdr->n2; i++) {
          fn_82816A58(out, hdr->items2 + i * 0x20);
        }
      }
      for (i = 0; i < d->n1; i++) {
        fn_82816B30(&out->c, d->items1 + i * 0x14);
      }
    }
  }
  return out;
}
