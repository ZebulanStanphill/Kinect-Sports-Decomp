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


typedef struct N_82967DD8 { char pad[0x14]; unsigned int a; int b; char pad2[0x2c]; unsigned int k; } N_82967DD8;
typedef struct O_82967DD8 { char pad[0x14]; N_82967DD8 **tbl; } O_82967DD8;
typedef struct Q_82967DD8 { char pad[0x10]; int **p; } Q_82967DD8;

unsigned char fn_82967DD8(O_82967DD8 *param_1,int param_2,Q_82967DD8 *param_3,unsigned int param_4,unsigned int param_5)
{
  N_82967DD8 *n;
  N_82967DD8 *m;
  unsigned int a;
  int b;
  n = param_1->tbl[param_2];
  if (n->k == 0xffffffff) {
    return 1;
  }
  if (n->k >= param_4 && n->k < param_5) {
    m = param_1->tbl[**param_3->p];
    a = m->a;
    b = m->b;
    if (a != 0xffffffff) {
      do {
        if (a == n->a) break;
        m = param_1->tbl[a];
        a = m->a;
        b = m->b;
      } while (a != 0xffffffff);
    }
    if (a == n->a && b == n->b) {
      return 1;
    }
  }
  return 0;
}
