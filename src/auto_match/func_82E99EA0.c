typedef struct Image_82E99EA0 {
  int pad0;
  int width;           /* 0x04 */
  int height;          /* 0x08 */
  short padc;
  unsigned short bits; /* 0x0e */
  unsigned int format; /* 0x10 */
} Image_82E99EA0;

typedef struct Result_82E99EA0 {
  void *buf0;
  void *buf1;
  char pad[0x3918 - 8];
  int e3918;
  char pad2[0x392c - 0x391c];
  int e392c;
  int e3930;
  int e3934;
  int e3938;
} Result_82E99EA0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern Result_82E99EA0 *fn_82E99D70(int *status, Image_82E99EA0 *a, Image_82E99EA0 *b, int c, int d);
extern void fn_82EDEBE8(Result_82E99EA0 *r, int w0, int h0, int w1, int h1);
extern void *memcpy(void *dst, const void *src, unsigned int n);

static int iabs_82E99EA0(int x) { return x < 0 ? -x : x; }

static unsigned int ImageSize_82E99EA0(Image_82E99EA0 *i)
{
  unsigned int size = 0x28;
  if (i->format == 0 && i->bits == 8) {
    size = 0x428;
  } else if (i->format == 3) {
    size = 0x34;
  }
  return size;
}

Result_82E99EA0 *fn_82E99EA0(int *status, Image_82E99EA0 *src0, Image_82E99EA0 *src1,
                              int x0, int y0, int x1, int y1, int w, int h, int c, int d)
{
  Image_82E99EA0 *img0;
  Image_82E99EA0 *img1;
  Result_82E99EA0 *r;
  unsigned int size;
  if (x0 < 0 || y0 < 0 || w < 0 || h < 0 || x1 < 0 || y1 < 0 ||
      x0 + w > src0->width || y0 + h > iabs_82E99EA0(src0->height) ||
      x1 + w > src1->width || y1 + h > iabs_82E99EA0(src1->height)) {
    *status = 1;
    return 0;
  }
  size = ImageSize_82E99EA0(src0);
  img0 = (Image_82E99EA0 *)fn_8265C940(size, 0x248c8000);
  if (img0 == 0) {
    *status = 2;
    return 0;
  }
  memcpy(img0, src0, size);
  size = ImageSize_82E99EA0(src1);
  img1 = (Image_82E99EA0 *)fn_8265C940(size, 0x248c8000);
  if (img1 == 0) {
    *status = 2;
    fn_8265C990(img0, 0x248c8000);
    return 0;
  }
  memcpy(img1, src1, size);
  img0->width = w;
  img1->width = w;
  img0->height = src0->height > 0 ? h : -h;
  img1->height = src1->height > 0 ? h : -h;
  r = fn_82E99D70(status, img0, img1, c, d);
  fn_8265C990(img0, 0x248c8000);
  fn_8265C990(img1, 0x248c8000);
  if (*status == 0) {
    r->e3918 = 1;
    r->e392c = x0;
    r->e3930 = y0;
    r->e3934 = x1;
    r->e3938 = y1;
    fn_82EDEBE8(r, src0->width, src0->height, src1->width, src1->height);
    return r;
  }
  if (r != 0) {
    if (r->buf0 != 0) {
      fn_8265C990(r->buf0, 0x248c8000);
      r->buf0 = 0;
    }
    if (r->buf1 != 0) {
      fn_8265C990(r->buf1, 0x248c8000);
      r->buf1 = 0;
    }
    fn_8265C990(r, 0x248c8000);
  }
  return 0;
}
