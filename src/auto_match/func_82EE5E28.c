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


typedef struct { void *f0; void *f4; void (*f8)(void *); } VT_82EE5E28;
typedef struct { VT_82EE5E28 *vt; } Buf_82EE5E28;
typedef struct Link_82EE5E28 { struct Link_82EE5E28 *next, *prev; } Link_82EE5E28;
typedef struct {
  Link_82EE5E28 link;
  Buf_82EE5E28 *buf;
  unsigned pos, rem;
} Node_82EE5E28;
typedef struct {
  unsigned count;
  Link_82EE5E28 ring;
  unsigned freeCount;
  Link_82EE5E28 freeRing;
  unsigned total;
} Q_82EE5E28;

int fn_82EE5E28(Q_82EE5E28 *q, unsigned n)
{
  Node_82EE5E28 *node;
  Link_82EE5E28 *nx, *pv, *l;
  unsigned rem;
  if (n != 0 && q->count != 0) {
    if (n > q->total) {
      return 0x80070057;
    }
    do {
      node = (Node_82EE5E28 *)q->ring.next;
      rem = node->rem;
      if (n < rem) {
        node->rem = rem - n;
        node->pos = n + node->pos;
        q->total = q->total - n;
        return 0;
      }
      q->total = q->total - rem;
      n = n - node->rem;
      if (q->count != 0) {
        q->count = q->count - 1;
        nx = node->link.next;
        pv = node->link.prev;
        pv->next = nx;
        nx->prev = pv;
      }
      node->buf->vt->f8(node->buf);
      node->buf = 0;
      nx = q->freeRing.next;
      node->link.prev = &q->freeRing;
      node->link.next = nx;
      nx->prev = &node->link;
      q->freeRing.next = &node->link;
      q->freeCount = q->freeCount + 1;
    } while (n != 0);
    l = &q->ring;
    l = (l != q->ring.next) ? q->ring.next : 0;
    do {
      if (l == 0) {
        return 0;
      }
      l = l->next;
    } while (l != &q->ring);
  }
  return 0;
}
