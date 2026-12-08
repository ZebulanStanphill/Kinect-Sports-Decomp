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
typedef struct Nd_82568A30 { char pad[0xc]; unsigned short id; } Nd_82568A30;
typedef struct Ent_82568A30 { int a; void (*fn)(Nd_82568A30 *); } Ent_82568A30;
extern void fn_825200F0(void *);
extern Nd_82568A30 *fn_8251F720(int, int);
extern void fn_825BC908(void *);
extern unsigned char fn_827D6968(int, void *, int);
extern Ent_82568A30 lbl_831C03E8[];
extern int lbl_821CAB38[];
extern int lbl_83265A24;

void fn_82568A30(char *param_1, int param_2)
{
  char buf[16];
  Nd_82568A30 *r = 0;
  Nd_82568A30 *p;

  *(int *)(param_1 + 0xf0) = 0;
  *(int *)(param_1 + 0xf4) = 0;
  fn_825200F0(buf);
  if (fn_827D6968(lbl_83265A24, buf, -1) != 0) {
    p = r = fn_8251F720(param_2, 1);
    if (r != 0) {
      while (p->id != 0) {
        if (lbl_831C03E8[p->id].fn != 0) {
          lbl_831C03E8[p->id].fn(p);
        }
        p = (Nd_82568A30 *)((char *)p + lbl_821CAB38[p->id]);
      }
    }
    fn_825BC908(r);
  }
  *(Nd_82568A30 **)(param_1 + 0x70) = r;
}
