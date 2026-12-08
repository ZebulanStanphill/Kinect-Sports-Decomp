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
typedef struct Vt_82A41BE0 { char p0[8]; void (*f8)(void *); int (*fc)(void *, int, int, void *); char p10[4]; void (*f14)(void *); } Vt_82A41BE0;
typedef struct If_82A41BE0 { Vt_82A41BE0 *vt; } If_82A41BE0;
typedef struct Obj_82A41BE0 { char p0[4]; char f4[0x28]; If_82A41BE0 sub; char p30[0x80]; If_82A41BE0 *fb0; } Obj_82A41BE0;
extern void fn_82A40238(int *);
extern void fn_82A40368(void *);
extern int fn_82A40750(void *, int, void *);
extern int fn_82A42808(void *);
extern int fn_82A428C8(void *, void *);
extern int fn_82A48BD8(void *, int);

int fn_82A41BE0(char *param_1, int param_2, int param_3)
{
  If_82A41BE0 *sub = (If_82A41BE0 *)(param_1 + 0x2c);
  If_82A41BE0 **pi = (If_82A41BE0 **)(param_1 + 0xb0);
  int hr; int t;
  sub->vt->f8(sub);
  *(int *)(param_1 + 0x214) = param_3;
  t = 0;
  if (*pi == 0) {
    t = fn_82A42808(pi);
  }
  hr = t;
  if (hr >= 0) {
    hr = (*pi)->vt->fc(*pi, 2, 0x177, param_1 + 4);
    if (hr >= 0) {
      hr = fn_82A428C8(param_1 + 0x250, *pi);
      if (hr >= 0) {
        hr = fn_82A40750(param_1, 0, param_1 + 0xb8);
        if (hr >= 0) {
          hr = fn_82A40750(param_1, 0, param_1 + 0xb4);
          if (hr >= 0) {
            hr = fn_82A48BD8(param_1 + 0x3ea0, 8);
            if (hr >= 0) {
              *(int *)(param_1 + 0xa0) = 1;
              *(int *)(param_1 + 0xa4) = 1;
              goto done;
            }
          }
        }
      }
    }
  }
  fn_82A40368(param_1);
done:
  sub->vt->f14(sub);
  fn_82A40238(&hr);
  return hr;
}
