extern int fn_82C10F40(int h, int idx, void *out);
extern void fn_82C24220(void *ctx, int id, int flag);

typedef struct Slot_82C24748 {
  int id;
  int state;
  int f8;
  int padc;
  int f10;
  int f14;
  int pad18;
  int f1c;
  unsigned char f20;
  int f24;
  int f28;
  int pad2c[7];
  int f4c;
} Slot_82C24748;

typedef struct Pool_82C24748 {
  char pad[0x94];
  int handle;
} Pool_82C24748;

typedef struct Ctx_82C24748 {
  char pad[0x1c];
  Pool_82C24748 *pool;
} Ctx_82C24748;

int fn_82C24748(Ctx_82C24748 *ctx, unsigned a, unsigned b)
{
  Pool_82C24748 *pool = ctx->pool;
  Slot_82C24748 *sa = 0;
  Slot_82C24748 *sb = 0;
  Slot_82C24748 *tmp = 0;
  unsigned ua;
  unsigned ub;
  int hr;
  unsigned st;
  unsigned c;
  if (pool == 0 || (ua = a & 0xff) > 0x7f || ua < 1 || (ub = b & 0xff) > 0x7f || ub < 1 || ua == ub) {
    hr = 0x80070057;
    return hr;
  }
  c = a;
  hr = fn_82C10F40(pool->handle, b, &sb);
  if (hr < 0) {
    return hr;
  }
  hr = fn_82C10F40(pool->handle, a, &sa);
  if (hr < 0) {
    return hr;
  }
  if (sa->state == 2 || sa->state == 0 || sb->state == 3 || sb->state == 1) {
    hr = 0x805000a0;
    return hr;
  }
  if (sb->state == 2 && sb->f4c != 0) {
    sb->state = 0;
    sb->f8 = 0;
    sb->f10 = 0;
    sb->f14 = 0;
    sb->f1c = 0;
    sb->f20 = 0;
    sb->f24 = 0;
    sb->f28 = 0;
    sb->f4c = 1;
    fn_82C24220(ctx, sb->id, 0);
  }
  if (sa->state == 2 && sa->f4c != 0) {
    sa->state = 0;
    sa->f8 = 0;
    sa->f10 = 0;
    sa->f14 = 0;
    sa->f1c = 0;
    sa->f20 = 0;
    sa->f24 = 0;
    sa->f28 = 0;
    sa->f4c = 1;
    fn_82C24220(ctx, sa->id, 0);
  }
  st = sa->state;
  if (st < 4) {
    if (st == 1) {
      sa->state = 2;
      sa->f1c = 1;
      sa->f20 = (unsigned char)b;
    } else {
      if (st == 2 || st == 0) {
        hr = 0x805000a0;
    return hr;
      }
      sa->state = 0;
      hr = fn_82C10F40(pool->handle, sa->f20, &tmp);
      if (hr < 0) {
        return hr;
      }
      tmp->state = 2;
      tmp->f1c = 1;
      tmp->f20 = (unsigned char)b;
      c = sa->f20;
      sa->f1c = 0;
      sa->f20 = 0;
      sa->f24 = 0;
      fn_82C24220(ctx, sa->id, 0);
    }
    st = sb->state;
    if (st < 4) {
      if (st != 1) {
        if (st == 2) {
          sb->state = 1;
          sb->f1c = 0;
          sb->f20 = 0;
          sb->f24 = 0;
          fn_82C24220(ctx, sb->id, 1);
          return hr;
        }
        if (st == 0) {
          sb->state = 3;
          sb->f1c = 1;
          sb->f20 = (unsigned char)c;
          return hr;
        }
      }
      hr = 0x805000a0;
    return hr;
    }
  }
  hr = 0x80004005;
    return hr;
}
