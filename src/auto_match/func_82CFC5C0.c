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
extern void *memcpy(void *, const void *, unsigned);

typedef struct Arr_82CFC5C0 {
  int *data;
  int n;
} Arr_82CFC5C0;

typedef struct Str_82CFC5C0 {
  char *data;
  int len;
} Str_82CFC5C0;

void fn_82CFC5C0(char *dst, char *src, int total, Str_82CFC5C0 *sa, Str_82CFC5C0 *sb, Arr_82CFC5C0 *arr)
{
  int a = sa->len - 1;
  int b = sb->len - 1;
  int i;
  int sp = 0;
  int dp = 0;
  for (i = 0; i < arr->n; i++) {
    int seg;
    if (i == 0)
      seg = arr->data[0];
    else
      seg = arr->data[i] - arr->data[i - 1] - a;
    memcpy(dst + dp, src + sp, seg);
    dp += seg;
    sp = seg + a + sp;
    memcpy(dst + dp, sb->data, b);
    dp = b + dp;
  }
  memcpy(dst + dp, src + sp, total - arr->data[arr->n - 1] - a);
}
