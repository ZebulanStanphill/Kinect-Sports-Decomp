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
#define __lwsync() __emit(0x7C2004AC)
struct Lock_826F4898;
typedef struct { void *f0; void (*f4)(struct Lock_826F4898 *, unsigned); void (*f8)(struct Lock_826F4898 *, unsigned); } LockVT_826F4898;
typedef struct Lock_826F4898 { LockVT_826F4898 *vt; } Lock_826F4898;
typedef struct Node_826F4898 { unsigned f0; unsigned f4; unsigned f8; struct Node_826F4898 *next; } Node_826F4898;
typedef struct { char pad[0x10]; Node_826F4898 *first; Node_826F4898 *last; } Queue_826F4898;
typedef struct { char pad[0x20]; char *head; } Sub_826F4898;
typedef struct { char pad[0x2cc]; int f2cc; char pad2[0x2e0 - 0x2d0]; Node_826F4898 *f2e0; } Owner_826F4898;
typedef struct { char pad[4]; unsigned f4; } Req_826F4898;
extern Lock_826F4898 lbl_83155F28;
extern void fn_8267C4C8(unsigned);
extern void fn_8267C4F0(unsigned);
extern void fn_826F47F0(Req_826F4898 *, void *, void *, void *);
extern Node_826F4898 *fn_826F4540(void *);

Req_826F4898 *fn_826F4898(Req_826F4898 *req, char *owner, unsigned *pv, unsigned key)
{
  struct { unsigned v; unsigned pad; Lock_826F4898 *lock; unsigned key; } L;
  Node_826F4898 *n;
  char *head;
  Queue_826F4898 *q;
  Node_826F4898 *last;
  Node_826F4898 *first;
  lbl_83155F28.vt->f4(&lbl_83155F28, key);
  L.v = *pv;
  L.lock = &lbl_83155F28;
  L.key = key;
  fn_826F47F0(req, owner, &L.v, &L.lock);
  n = fn_826F4540(*(void **)(owner + 0x20));
  if (n != 0) {
    head = *(char **)(owner + 0x20);
    q = (Queue_826F4898 *)(head + 0x88);
    n->f0 = *pv;
    if (key != 0) fn_8267C4C8(key);
    if (n->f4 != 0) fn_8267C4F0(n->f4);
    n->f4 = key;
    n->f8 = req->f4;
    if (((Owner_826F4898 *)owner)->f2e0 == 0) ((Owner_826F4898 *)owner)->f2e0 = n;
    first = q->first;
    __lwsync();
    if (first == 0) {
      __lwsync();
      q->first = n;
    } else {
      last = q->last;
      __lwsync();
      last->next = n;
    }
    q->last = n;
    ((Owner_826F4898 *)owner)->f2cc = ((Owner_826F4898 *)owner)->f2cc + 1;
  }
  lbl_83155F28.vt->f8(&lbl_83155F28, key);
  return req;
}
