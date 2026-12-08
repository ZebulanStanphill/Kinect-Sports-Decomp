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
typedef struct Node_82873AA0 { struct Node_82873AA0 *next; struct Node_82873AA0 *prev; unsigned int val; } Node_82873AA0;
typedef struct { Node_82873AA0 *head; } List_82873AA0;
typedef struct { int pad; List_82873AA0 list; } Obj_82873AA0;
extern void fn_8286D418(void *, List_82873AA0 *);
extern void fn_82865170();
extern int *fn_82866400();
unsigned int fn_82873AA0(Obj_82873AA0 *param_1, unsigned int param_2)
{
  Node_82873AA0 *it;
  Node_82873AA0 *last;
  char tmp[1];
  int *cnt;
  it = param_1->list.head->next;
  last = param_1->list.head;
  while (it != last && it->val != param_2) it = it->next;
  if (param_1->list.head == it) {
    return 0xa0120000;
  }
  fn_8286D418(tmp, &param_1->list);
  fn_82865170();
  cnt = fn_82866400() + 3;
  --*cnt;
  return 0x20120000;
}
