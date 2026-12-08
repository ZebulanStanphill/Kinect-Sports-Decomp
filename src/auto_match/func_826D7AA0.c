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
extern int fn_8268AE50(char *, char *);

typedef struct Entry_826D7AA0 {
  int next;
  unsigned hash;
  unsigned key;
  int pad[2];
} Entry_826D7AA0;

typedef struct Table_826D7AA0 {
  unsigned count;
  unsigned mask;
} Table_826D7AA0;

int fn_826D7AA0(Table_826D7AA0 **ph, unsigned **pk, unsigned idx)
{
  Entry_826D7AA0 *e = (Entry_826D7AA0 *)(*ph + 1) + idx;
  unsigned cur = idx;
  if (e->next != -2 && e->hash == idx) {
    for (;;) {
      if (e->hash == idx &&
          fn_8268AE50((char *)((e->key & 0xfffffffc) + 8), (char *)((**pk & 0xfffffffc) + 8)) == 0)
        return cur;
      cur = e->next;
      if (cur == 0xffffffff) break;
      e = (Entry_826D7AA0 *)(*ph + 1) + cur;
    }
  }
  return -1;
}

