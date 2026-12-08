typedef unsigned int U32;
typedef unsigned short U16;
typedef unsigned char U8;
typedef struct { U16 t; U16 pad; U32 pad1; union { double d; unsigned __int64 q; U32 w; U8 *s; struct { U32 len; U8 *data; } b; } u; } Var_82E2B2E8;
typedef struct { char pad[8]; char cs[1]; } Obj_82E2B2E8;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern Var_82E2B2E8 *fn_82E2AC98(Obj_82E2B2E8 *, void *);
extern int __ascii_stricmp(const char *, const char *);
int fn_82E2B2E8(Obj_82E2B2E8 *o, void *key, Var_82E2B2E8 *b, U32 *out)
{
  U32 r;
  Var_82E2B2E8 *a;
  RtlEnterCriticalSection(o->cs);
  a = fn_82E2AC98(o, key);
  if (a == 0 || a->t != b->t) goto no;
  switch (a->t) {
  default:
  case 0xd:
    r = 1;
    break;
  case 0x1011: {
    U32 n = a->u.b.len;
    int d = 0;
    U8 *p, *q;
    if (n != b->u.b.len) goto no;
    p = a->u.b.data;
    q = b->u.b.data;
    if (n != 0) {
      U8 *end = p + n;
      do {
        d = *p - *q;
        if (d != 0) break;
        p++;
        q++;
      } while (p != end);
    }
    if (d != 0) goto no;
    r = 1;
    break;
  }
  case 0x48: {
    U8 *p = a->u.s;
    U8 *q = b->u.s;
    U8 *end = p + 0x10;
    int d;
    do {
      d = *p - *q;
      if (d != 0) break;
      p++;
      q++;
    } while (p != end);
    if (d != 0) goto no;
    r = 1;
    break;
  }
  case 0x1f:
    if (__ascii_stricmp((const char *)a->u.s, (const char *)b->u.s) != 0) goto no;
    r = 1;
    break;
  case 0x15:
    if (a->u.q != b->u.q) goto no;
    r = 1;
    break;
  case 0x13:
    if (a->u.w != b->u.w) goto no;
    r = 1;
    break;
  case 5:
    if (a->u.d != b->u.d) goto no;
    r = 1;
    break;
  }
  goto done;
no:
  r = 0;
done:
  *out = r;
  RtlLeaveCriticalSection(o->cs);
  return 0;
}
