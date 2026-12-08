void __dcbt(int offset, const void *base);

typedef struct Entry_82DC53B8 {
  unsigned short *chunk;
  int f4;
  int f8;
  int fc;
  int f10;
  unsigned short f14;
  unsigned short pad16;
  unsigned short f18;
  unsigned short f1a;
} Entry_82DC53B8;

typedef struct Ctx_82DC53B8 {
  Entry_82DC53B8 *entries;
  int count;
  int base;
  unsigned char *cur;
  unsigned char *end;
  int f14;
  unsigned char flag;
} Ctx_82DC53B8;

typedef struct Out_82DC53B8 {
  char pad0[0x30];
  int f30;
  int f34;
  int f38;
  int f3c;
  int f40;
  int f44;
  int f48;
  int f4c;
  int f50;
  int f54;
  int f58;
} Out_82DC53B8;

typedef struct Hdr_82DC53B8 {
  union {
    int word;
    unsigned char b[4];
  };
  int len;
} Hdr_82DC53B8;

extern void fn_830A2398(unsigned short *, unsigned short, Out_82DC53B8 *, unsigned char **);
extern void fn_830A4688(unsigned short *, Out_82DC53B8 *, int);

void fn_82DC53B8(Ctx_82DC53B8 *ctx, Out_82DC53B8 *out)
{
  unsigned char *cur;
  int n;
  int i;
  Entry_82DC53B8 *e;
  Entry_82DC53B8 *next;
  unsigned short *chunk;
  unsigned short kind;
  unsigned char **pcur;

  cur = ctx->cur;
  n = ctx->count;
  next = ctx->entries;
  i = 0;
  if (n > 0) {
    do {
      i++;
      e = next;
      next = e + 1;
      if (i < n) {
        __dcbt(0, next->chunk);
        __dcbt(0x80, next->chunk);
        __dcbt(0, (void *)next->f8);
        __dcbt(0, cur + 0x200);
      }
      out->f38 = e->fc;
      out->f3c = e->f10;
      out->f30 = ctx->base + e->f18 * 0x80;
      out->f34 = ctx->base + e->f1a * 0x80;
      out->f50 = e->f18;
      out->f54 = e->f1a;
      out->f48 = e->f4;
      out->f4c = e->f8;
      out->f58 = e->f8;
      pcur = &cur;
      chunk = e->chunk;
      kind = e->f14;
      if (*chunk == 0x16) {
        fn_830A4688(chunk, out, 1);
      } else {
        fn_830A2398(chunk, kind, out, pcur);
      }
    } while (i < n);
  }
  {
    Hdr_82DC53B8 *h = (Hdr_82DC53B8 *)cur;
    if (ctx->flag == 0) {
      h->word = 0;
    } else {
      int rem = ctx->end - cur;
      if (rem > 0) {
        h->len = rem;
        h->b[3] = 2;
      }
    }
  }
}
