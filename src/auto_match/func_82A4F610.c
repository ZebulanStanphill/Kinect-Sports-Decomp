typedef struct {
  unsigned short pad0;
  unsigned short channels;
  char pad4[8];
  unsigned short bits;
  unsigned short rate;
} Fmt_82A4F610;

typedef struct {
  char pad0[0x24];
  unsigned short channels;
  unsigned short bits;
  unsigned short count;
  unsigned short pad2a;
  void *buffer;
  int size;
  int pad34;
  int frame;
} Obj_82A4F610;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *, int, int, int);
extern int fn_82A5ED20(Obj_82A4F610 *, int, Fmt_82A4F610 **, int);
extern int fn_82A68B48(unsigned short, unsigned short);
extern unsigned short fn_82A68BB0(unsigned short, unsigned short);

int fn_82A4F610(Obj_82A4F610 *o, int a2, Fmt_82A4F610 **pin, int a4, Fmt_82A4F610 **pout)
{
  int hr = fn_82A5ED20(o, 1, pin, 1);
  if (hr >= 0) {
    Fmt_82A4F610 *in = *pin;
    Fmt_82A4F610 *out = *pout;
    int bpf;
    o->channels = in->channels;
    o->bits = in->bits;
    o->count = out->bits;
    bpf = fn_82A68BB0(o->bits, o->channels);
    o->size = o->count * bpf;
    o->buffer = fn_82A3FF60(lbl_83219D50, o->size, 0x2097000a, 0);
    if (o->buffer != 0) {
      hr = 0;
      o->frame = fn_82A68B48(o->channels, out->rate);
    } else {
      return 0x8007000e;
    }
  }
  return hr;
}
