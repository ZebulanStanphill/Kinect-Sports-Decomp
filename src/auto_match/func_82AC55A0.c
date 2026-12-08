typedef struct Hdr_82AC55A0 { char pad[0x1c]; unsigned int count; } Hdr_82AC55A0;
typedef struct Ent_82AC55A0 { unsigned int w; unsigned int w2; } Ent_82AC55A0;
typedef struct Ctx_82AC55A0 {
  Hdr_82AC55A0 *hdr;
  unsigned char *tbl;
  char pad0[0x44 - 8];
  int start;
  unsigned int len;
  char pad1[0x54 - 0x4c];
  unsigned int limit;
} Ctx_82AC55A0;

int fn_82AC55A0(unsigned int *p, Ctx_82AC55A0 *c)
{
  unsigned int count = c->hdr->count;
  if (p >= (unsigned int *)c->start &&
      (unsigned long long)(unsigned int)p + ((unsigned long long)count << 2) <= (unsigned long long)c->len + (long long)c->start) goto body;
fail:
  return 0x80004005;
body:
  {
    unsigned int prev = 0;
    int bad = 0;
    unsigned int i = 0;
    if (count != 0) {
      do {
        unsigned int w = *p;
        unsigned int idx = w & 0xfff;
        int k;
        unsigned int k2;
        if (idx <= prev) goto fail;
        if ((w & 0xfff) * 2ULL >= c->limit) goto fail;
        k = ((unsigned int *)c)[(idx + 0xb) * 2] >> 30;
        if (k == 1) goto fail;
        if (k == 2) goto fail;
        if ((*(unsigned int *)(c->tbl + idx * 0xc) & 0x1f) != 0) goto fail;
        k2 = (w >> 0x14) & 3;
        if (k2 == 1) {
          if (bad) goto fail;
          bad = 1;
        } else if (k2 != 0) {
          if (!bad) goto fail;
          bad = 0;
        }
        i++;
        prev = idx;
        p++;
      } while (i < count);
    }
    return 0;
  }
}
