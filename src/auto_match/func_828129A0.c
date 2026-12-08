extern int fn_82812488();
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
extern void *fn_8265CA60(unsigned);
extern void fn_8265CAA0(void *);
extern int fn_82A1E0C0(int, int, int (*)(), void *, int, void *);
extern int fn_82F63F40(char *, const char *, ...);
extern char *strncpy(char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
extern void *memcpy(void *, const void *, unsigned int);


typedef struct Job_828129A0 { char pad0[4]; int h4; int f8; char name[0x20]; char flag2c; char pad2d[3]; } Job_828129A0;
typedef struct Obj_828129A0 { char pad[0xcc]; Job_828129A0 *jobs; unsigned count; } Obj_828129A0;
void fn_828129A0(Obj_828129A0 *o, char *param_2, int param_3)
{
  Job_828129A0 *old, *nw;
  unsigned n, sz; char *pc; char ch;
  old = o->jobs;
  n = o->count + 1;
  sz = n * 0x30;
  if (n > 0x5555555) sz = 0xffffffff;
  nw = (Job_828129A0 *)fn_8265CA60(sz);
  o->jobs = nw;
  if (old != 0) {
    memcpy(nw, old, o->count * 0x30);
    fn_8265CAA0(old);
  }
  pc = param_2;
  if (param_2 != 0) {
    do { ch = *pc; pc = pc + 1; } while (ch != 0);
  }
  if (param_2 != 0 && (int)pc - (int)param_2 != 1) {
    strncpy(o->jobs[o->count].name, param_2, 0x1f);
  } else {
    fn_82F63F40(o->jobs[o->count].name, "ThreadedJobProcessor%d", o->count);
  }
  o->jobs[o->count].f8 = param_3;
  o->jobs[o->count].flag2c = 0;
  o->jobs[o->count].h4 = fn_82A1E0C0(0, 0, fn_82812488, o, 4, &o->jobs[o->count]);
  o->count = o->count + 1;
}
