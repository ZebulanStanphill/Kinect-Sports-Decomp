typedef struct Hdr_82917CA0 { unsigned f0, off, f8, fc; } Hdr_82917CA0;
typedef struct Blob_82917CA0 { int f0, f4; Hdr_82917CA0 *hdr; unsigned size; } Blob_82917CA0;
typedef struct Out_82917CA0 { char *p; unsigned a, b; } Out_82917CA0;
int fn_82917CA0(Blob_82917CA0 *s, Out_82917CA0 *out)
{
  Hdr_82917CA0 *h;
  char *r;
  if (out == 0) return 0x8876086c;
  if (s->size >= 0x1c && s->hdr->f0 >= 0x1c && s->hdr->off < s->size) {
    h = s->hdr;
  r = 0;
  out->p = 0;
  out->a = 0;
  out->b = 0;
  if (h->off != 0) {
    r = (char *)s->hdr + h->off;
  }
  out->p = r;
  out->a = h->f8;
  out->b = h->fc;
  return 0;
  }
  return 0x88760b59;
}
