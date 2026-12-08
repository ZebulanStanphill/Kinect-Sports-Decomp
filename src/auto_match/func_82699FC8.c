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
typedef struct {
  int pad0;
  int refs;
  char pad8[0x8];
  unsigned val;
  int key;
} Item_82699FC8;
typedef struct {
  Item_82699FC8 **data;
  unsigned count;
  int pad8;
  int c;
} Arr_82699FC8;

extern void fn_8267C498(void *);
extern unsigned fn_82698C48(Arr_82699FC8 *, unsigned, unsigned, int *, void *);
extern void fn_82699B40(Arr_82699FC8 *);
extern void fn_82698C28(void);

void fn_82699FC8(Arr_82699FC8 *arr, int key, unsigned *want)
{
  unsigned count = arr->count;
  unsigned idx;
  Item_82699FC8 *it;
  int k = key;
  idx = fn_82698C48(arr, 0, count, &k, (void *)fn_82698C28);
  if (idx < count) {
    it = arr->data[idx];
    if (it != 0) {
      it->refs = it->refs + 1;
    }
    if (it->key == key) {
      arr->c = 0;
      if (*want != 0x40000) {
        while (arr->data[idx]->val != *want) {
          idx = idx + 1;
          if (count <= idx || arr->data[idx]->key != key) goto done;
        }
      }
      fn_82699B40(arr);
    }
done:
    fn_8267C498(it);
  }
}
