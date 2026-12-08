typedef struct {
  int pad0[4];
  int fmt;
} Src_func_82C818C8;

extern int fn_82C800C8();
extern int fn_82C80520();
extern int fn_82C814F8();
extern int fn_82C815A0();

typedef struct {
  char pad0[0x5680];
  int f5680;
  int f5684, f5688, f568c, f5690, f5694, f5698;
} Dev_func_82C818C8;

int fn_82C818C8(Dev_func_82C818C8 *dev, int *src, int **out, int p4, int p5, int p6, int p7, int p8,
                int p9, int p10, int p11, int p12, int p13, int p14, int p15)
{
  int fmt = src[4];
  int w, h, hr, vsel;
  int *o;
  short bpp;

  if (fmt != 0 && fmt != 3 && fmt != 0x59565955 && fmt != 0x32595559 && fmt != 0x56555949 &&
      fmt != 0x30323449 && fmt != 0x32315659 && fmt != 0x32323450 && fmt != 0x31313450) {
    *out = 0;
    return 1;
  }
  if (out == 0)
    return 1;
  if (p4 < 0 || p6 < 0 || p7 < 0 || p8 < 1 || p9 < 1 || p10 < 0 || p11 < 0 || p12 < 1 || p13 < 1) {
    *out = 0;
    return 1;
  }
  w = src[1];
  h = w;
  if (w <= 0)
    h = -w;
  if (p6 + p8 > h) {
    *out = 0;
    return 1;
  }
  h = src[2];
  hr = h;
  if (h <= 0)
    hr = -h;
  if (p7 + p9 > hr || p10 + p12 > p4 || p11 + p13 > (p5 < 0 ? -p5 : p5)) {
    *out = 0;
    return 1;
  }
  bpp = *(short *)((char *)src + 0xe);
  if (fn_82C800C8(fmt, w, h, p15) != 0 || fn_82C800C8(fmt, p4, p5) != 0 ||
      fn_82C800C8(fmt, p8, p9) != 0 || fn_82C800C8(fmt, p12, p13) != 0 ||
      fn_82C800C8(fmt, p6, p7) != 0 || fn_82C800C8(fmt, p10, p11) != 0) {
    *out = 0;
    return 1;
  }
  if (fmt == 0x31313450) {
    vsel = 1;
  } else if (fmt == 0x56555949 || fmt == 0x30323449) {
    vsel = p14;
  } else if (fmt == 0) {
    vsel = (bpp == 0x20) ? p14 : 0;
  } else if (fmt == 0x59565955 || fmt == 0x32595559 || fmt == 0x32323450) {
    vsel = p14;
  } else {
    vsel = (fmt == 0x32315659) ? p14 : 0;
  }
  hr = fn_82C80520(src, out, p4, p5, vsel, 0);
  if (hr != 0)
    return hr;
  o = *out;
  o[9] = src[1];
  o[10] = src[2];
  o[11] = p4;
  o[12] = p5;
  o[0x49] = vsel;
  o[0x4a] = p15;
  if (fn_82C814F8(o) == 0)
    return 1;
  if (fn_82C815A0(out, p6, p7, p8, p9, p10, p11, p12) != 0)
    return 1;
  if (dev->f5680 != 0) {
    o[0x1f] = 1;
    o[0x21] = dev->f5684;
    o[0x22] = dev->f5688;
    o[0x23] = dev->f568c;
    o[0x24] = dev->f5690;
    o[0x25] = dev->f5694;
    o[0x26] = dev->f5698;
  }
  return 0;
}
