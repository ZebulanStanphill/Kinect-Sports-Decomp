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
extern int fn_826E6D78();
extern void *memcpy(void *,const void *,unsigned);


int fn_826E6F60(int param_1,int param_2,int param_3)
{
  int res;
  int avail;
  int m;
  int cnt;
  int k;
  int t;
  int iVar1;
  res = 0;
  if (*(int *)(param_1 + 0x4c) < *(int *)(param_1 + 0x40)) {
    avail = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x4c);
    cnt = param_3; if (avail <= param_3) { cnt = avail; } m = cnt;
    if (avail > *(int *)(param_1 + 0x50)) {
      t = (*(int *)(param_1 + 0x54) - avail) + *(int *)(param_1 + 0x50);
      k = *(int *)(param_1 + 0x54) - t;
      if (k > cnt) {
        k = cnt;
      }
      memcpy(param_2,t + param_1 + 0x58,k);
      cnt = cnt - k;
      avail = avail - k;
      param_2 = k + param_2;
    }
    if (0 < cnt) {
      memcpy(param_2,(*(int *)(param_1 + 0x50) - avail) + param_1 + 0x58,cnt);
      param_2 = cnt + param_2;
    }
    param_3 = param_3 - m;
    res = m;
    *(int *)(param_1 + 0x4c) = m + *(int *)(param_1 + 0x4c);
  }
  if (0 < param_3) {
    iVar1 = fn_826E6D78(param_1,param_2,param_3);
    if (!(iVar1 < 0x800)) {
      *(undefined4 *)(param_1 + 0x50) = 0x800;
      *(undefined4 *)(param_1 + 0x54) = 0x800;
      memcpy(param_1 + 0x58,iVar1 + param_2 + -0x800,0x800);
    } else {
      if (0 < iVar1) {
        cnt = 0x800 - *(int *)(param_1 + 0x50);
        if (cnt >= iVar1) {
          cnt = iVar1;
        }
        if (0 < cnt) {
          memcpy(*(int *)(param_1 + 0x50) + param_1 + 0x58,param_2,cnt);
          param_2 = cnt + param_2;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + cnt;
        }
        if (iVar1 > cnt) {
          *(int *)(param_1 + 0x50) = iVar1 - cnt;
          memcpy(param_1 + 0x58,param_2,iVar1-cnt);
        }
        if ((*(int *)(param_1 + 0x54) < 0x800) &&
           (cnt = *(int *)(param_1 + 0x54) + iVar1, *(int *)(param_1 + 0x54) = cnt,
           0x800 < cnt)) {
          *(undefined4 *)(param_1 + 0x54) = 0x800;
        }
      }
    }
    res = iVar1 + res;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x40);
  }
  return res;
}
