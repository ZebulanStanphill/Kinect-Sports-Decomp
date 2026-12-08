typedef struct String {union {char data[16]; void *heap;} u; unsigned size; int capacity;} String;
typedef struct Node {struct Node *next,*prev; unsigned key; void *value;} Node;
typedef struct Object {void *vt; unsigned pad4; int handle; unsigned key; char pad10[0x18]; int device; String str; char pad44[0xc]; void *owner; Node *head,*end;} Object;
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
extern unsigned int *auStack_30;
extern int fn_8265CA20();
extern int fn_82883FC8();
extern int fn_8289F4C8();
typedef struct Iterator {Node *p;} Iterator;
extern int fn_8289F560(void *,void *,Iterator,Iterator);
extern int fn_828A1C98();
extern int fn_828A4E50();
extern unsigned int lbl_82023C48;
extern unsigned int uStack_24;
extern unsigned int uStack_28;


static void string_reset(String *s,unsigned n) {s->size=n;s->u.data[n]=0;}
static void string_destroy(String *s) {if((unsigned)s->capacity>=16) fn_8265CA20(s->u.heap);s->capacity=15;string_reset(s,0);}
void fn_8289FB58(Object *param_1)

{
  uint uVar1;
  undefined4 auStack_30;
  struct { undefined4 first; undefined4 second; } stack_pair_28;

  
  param_1->vt = &lbl_82023C48;
  if (param_1->handle != -1) {
    fn_828A4E50(param_1->owner,param_1->handle);
  }
  if ((int)param_1->device >= 0) {
    fn_82883FC8(param_1->device);
    param_1->device = 0x80000000;
  }
  auStack_30 = param_1->key;
  uVar1 = (unsigned)param_1->owner;
  fn_828A1C98(&stack_pair_28.first,(ulonglong)uVar1 + 0x21c,&auStack_30);
  fn_8289F4C8(&auStack_30,(ulonglong)uVar1 + 0x21c,stack_pair_28.first,stack_pair_28.second);
  { Iterator end,begin; end.p=param_1->end;begin.p=end.p->next;fn_8289F560(&auStack_30,&param_1->head,begin,end); }
  fn_8265CA20(param_1->end);
  string_destroy(&param_1->str);
  return;
}

