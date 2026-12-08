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
extern void fn_82575DF0(int, int);
extern void fn_8251E530(void *, void *);
extern float lbl_82192730[];

typedef struct Ent_82573868 {
  char pad0[0xc];
  float fc;
  char pad10[0x20 - 0x10];
  unsigned int f20;
} Ent_82573868;
typedef struct Page_82573868 {
  int pad;
  int *ents;
} Page_82573868;
typedef struct Tab_82573868 {
  char pad[0x93c];
  int f93c;
} Tab_82573868;
typedef struct Rec_82573868 {
  char pad[0x34];
  int f34;
  int pad38;
  unsigned int f3c;
  char pad40[0x60 - 0x40];
} Rec_82573868;
typedef struct { Rec_82573868 *begin; Rec_82573868 *end; } Vec_82573868;
typedef struct Host_82573868 {
  char pad0[0x4c];
  Tab_82573868 *tab;
  char pad50[0x230 - 0x50];
  struct { Rec_82573868 *begin; Rec_82573868 *end; } vec;
} Host_82573868;
typedef struct Set_82573868 {
  int count;
  int ids[8];
  int count2;
  struct { int h; int pad; } hs[1];
} Set_82573868;

typedef struct Pg_82573868 { int pad; int *ents; } Pg_82573868;

void fn_82573868(Host_82573868 *h, Set_82573868 *s)
{
  int i = 0;
  int j;
  if (s->count2 > 0) {
    unsigned int *p = (unsigned int *)&s->hs[0].h;
    do {
      if (*p != 0) {
        fn_82575DF0(h->tab->f93c, *p);
        *p = 0;
      }
      i++;
      p += 2;
    } while (i < s->count2);
  }
  j = 0;
  if (s->count > 0) {
    float c = lbl_82192730[1];
    unsigned int *ids = (unsigned int *)s->ids;
    Vec_82573868 *v = (Vec_82573868 *)&h->vec;
    do {
      Rec_82573868 *r = v->begin;
      Rec_82573868 *end = v->end;
      while (r < end) {
        if (r->f3c == *ids) {
          int idx = r->f34;
          if (idx != -1) {
            Pg_82573868 *pg = ((Pg_82573868 **)h->tab)[((idx >> 8) & 0xff) + 0x1ff];
            Ent_82573868 *e = (Ent_82573868 *)pg->ents[idx & 0xff];
            e->fc = c;
            e->f20 |= 8;
          }
          fn_8251E530(v, r);
          break;
        }
        r++;
      }
      j++;
      ids++;
    } while (j < s->count);
  }
  s->count = 0;
  s->count2 = 0;
}
