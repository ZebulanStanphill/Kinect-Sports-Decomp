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
typedef struct { int pad0; unsigned pos; unsigned data; unsigned limit; } Buf_82BD94A0;
typedef struct { Buf_82BD94A0 *buf; } H_82BD94A0;
typedef struct { int pad0; int pad4; H_82BD94A0 *first; } Src_82BD94A0;
typedef struct {
  int pad0;
  Src_82BD94A0 *src;
  void *p[2];
  int kind[2];
} Owner_82BD94A0;
static unsigned Avail(H_82BD94A0 *h) { Buf_82BD94A0 *b = h->buf; unsigned lim = b->limit; unsigned pos = b->pos; return lim - pos; }
extern void *memcpy(void *, const void *, unsigned);
extern H_82BD94A0 *fn_82BD7F18(void *, H_82BD94A0 *);

int fn_82BD94A0(Owner_82BD94A0 *own, unsigned count)
{
  H_82BD94A0 *h;
  H_82BD94A0 *out[2];
  unsigned live = 0;
  int ret = 1;
  int i;
  unsigned len;
  h = own->src->first;
  for (i = 0; i < 2; i++) {
    if (own->p[i] != 0) {
      if (own->kind[i] == 1) {
        out[i] = *(H_82BD94A0 **)((char *)own->p[i] + 8);
      } else {
        out[i] = 0;
      }
      if (out[i] != 0) live++;
    } else {
      out[i] = 0;
    }
  }
  if (h != 0 && live != 0) {
    ret = 0;
    while (count != 0 && (count--, h != 0) && live != 0) {
      len = h->buf->limit - h->buf->pos;
      for (i = 0; i < 2; i++) {
        H_82BD94A0 *o = out[i];
        if (o != 0 && len >= Avail(o)) {
          len = Avail(o);
        }
      }
      for (i = 0; i < 2; i++) {
        H_82BD94A0 *o = out[i];
        if (o != 0) {
          unsigned np;
          unsigned p;
          memcpy((void *)(o->buf->data + o->buf->pos), (void *)(h->buf->data + h->buf->pos), len);
          np = o->buf->pos + len;
          p = o->buf->limit;
          if (np < o->buf->limit) p = np;
          o->buf->pos = p;
          if (p == o->buf->limit) {
            out[i] = fn_82BD7F18(own->p[i], o);
            if (out[i] == 0) live--;
          }
        }
      }
      {
        unsigned np = h->buf->pos + len;
        unsigned p = h->buf->limit;
        if (np < h->buf->limit) p = np;
        h->buf->pos = p;
        if (p == h->buf->limit) {
          h = fn_82BD7F18(own->src, h);
        }
      }
    }
  }
  return ret;
}
