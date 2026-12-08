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
typedef struct { void *key; char pad[8]; signed char type; } Ent_82CEEB70;

extern int fn_82CEAF18(void *);
extern Ent_82CEEB70 *fn_82CEAF20(void *, int);
extern int fn_82CFBBF0(void *, const char *);
extern void fn_82CFFC68(void *, void *, Ent_82CEEB70 *);
extern unsigned *fn_82CFFD88(void *, int);
extern unsigned *fn_82CFFD98(void *, int);

const char *fn_82CEEB70(void *a, void *b)
{
  int n = fn_82CEAF18(b);
  int i = 0;
  if (n > 0) {
    do {
      Ent_82CEEB70 *e = fn_82CEAF20(b, i);
      if (fn_82CFBBF0(e->key, "name") == 0) {
        char tmp[8];
        unsigned *p;
        fn_82CFFC68(tmp, a, e);
        switch (e->type) {
        case 0x21:
          p = fn_82CFFD98(tmp, 0);
          if ((*p & ~1u) != 0) {
            return (const char *)(*p & ~1u);
          }
          return "unnamed";
        case 0x1d:
          p = fn_82CFFD88(tmp, 0);
          if (*p != 0) {
            return (const char *)*p;
          }
          return "unnamed";
        }
      }
      i++;
    } while (i < n);
  }
  return 0;
}
