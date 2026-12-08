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
extern int fn_82FAF408(void *, unsigned);
extern int fn_83031520(void *, unsigned);
typedef struct O O;
typedef struct { int pad[2]; void (*f8)(O *); int pad2[2]; void (*f10)(O *, int); } VT0;
typedef struct I I;
typedef struct { char pad[0x2c]; void (*f2c)(I *, int, int, int); } VT1;
struct I { VT1 *vt; };
typedef struct { unsigned key; I *val; } E;
typedef struct { char pad[0x7c]; E *begin; E *end; } C;
struct O { struct { char pad[8]; void (*f8)(O *); } *vt; char pad[0x7c - 4]; E *begin; E *end; };
static E *Find(O *o, unsigned key)
{
  E *p;
  for (p = o->begin; p != o->end && p->key != key; p++) ;
  return p;
}
int fn_83030250(O *param_1, unsigned param_2, int param_3)
{
  E *p;
  I **puVar3;
  unsigned uVar1;
  unsigned char flag = 0;
  p = Find(param_1, param_2);
  uVar1 = p != param_1->end;
  puVar3 = (I **)(-(unsigned)(uVar1 != 0) & (unsigned)&p->val);
  if (puVar3 != 0) {
    (*puVar3)->vt->f2c(*puVar3, 0, param_3, -(int)uVar1);
    fn_82FAF408(&param_1->begin, param_2);
    flag = 1;
  }
  fn_83031520((char *)param_1 + 0xe4, param_2);
  if (flag) param_1->vt->f8(param_1);
  return 1;
}
