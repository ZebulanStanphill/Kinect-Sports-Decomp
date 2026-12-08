extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void fn_82A1D9A8(void *dest, int value, unsigned int size);
extern int fn_82A45180(void *playback);
extern void fn_82A45C40(void *playback);
extern unsigned int MmGetPhysicalAddress(void *address);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
void __dcbf(int offset, void const *base);

extern char lbl_8315D948[];
extern void *lbl_83219DD0[];

typedef struct Init_82A45E40 {
  unsigned int sampleRate;
  unsigned int outputSamples;
  unsigned char channels;
  unsigned char subframes;
} Init_82A45E40;

typedef struct Context_82A45E40 {
  unsigned int pad0 : 5;
  unsigned int outputBlocks : 5;
  unsigned int pad0b : 22;
  unsigned int valid : 1;
  unsigned int pad1a : 1;
  unsigned int stereo : 1;
  unsigned int rate : 2;
  unsigned int pad1b : 3;
  unsigned int subframes : 4;
  unsigned int pad1c : 20;
  unsigned int pad8[5];
  unsigned int outputPhys;
  unsigned int extraPhys;
  unsigned int pad24[3];
  int dirty;
  int outputDirty;
  int extraDirty;
  unsigned int pad3c[2];
  unsigned char *output;
  unsigned char *extra;
  unsigned int pad4c;
  unsigned short id;
  unsigned short pad52;
  unsigned int pad54[3];
} Context_82A45E40;

typedef struct Playback_82A45E40 {
  unsigned int count;
  unsigned int flags;
  Context_82A45E40 *contexts;
  unsigned int pad;
} Playback_82A45E40;

int fn_82A45E40(unsigned int count, Init_82A45E40 *init, unsigned int flags, Playback_82A45E40 **out,
                Playback_82A45E40 *playback)
{
  unsigned int header = (count * sizeof(Context_82A45E40) + 0x8f) & ~0x7f;
  unsigned int total;
  unsigned int i;
  int size;
  int offset;
  unsigned char *data;
  unsigned char *extra;
  Context_82A45E40 *ctx;
  unsigned int rate;
  unsigned int value;
  int hr;
  Playback_82A45E40 *mem;

  total = 0;
  for (i = 0; i < count; i++) {
    total += init[i].outputSamples * (init[i].channels << 1) + (init[i].channels << 8);
  }
  total += header;
  if (playback != 0) {
    mem = playback;
  } else {
    mem = fn_8265C940(total, 0xa7970000);
    if (mem == 0) {
      return 0x8007000e;
    }
  }
  size = total - header;
  fn_82A1D9A8(mem, 0, total);
  data = (unsigned char *)mem + header;
  mem->contexts = (Context_82A45E40 *)(mem + 1);
  mem->count = count;
  for (offset = 0; offset < size; offset += 0x80) {
    __dcbf(offset, data);
  }
  mem->flags = flags;
  if (flags & 4) {
    mem->flags = flags | 0x20000;
  } else {
    mem->flags = flags | 0x30000;
  }
  for (i = 0; i < count; i++, init++) {
    ctx = &mem->contexts[i];
    ctx->output = data;
    if (init->sampleRate <= 24000) {
      rate = 0;
    } else if (init->sampleRate <= 32000) {
      rate = 1;
    } else {
      rate = (init->sampleRate > 44100) + 2;
    }
    if (ctx->rate != rate) {
      ctx->dirty = 1;
      ctx->rate = rate;
    }
    value = init->channels - 1;
    if (ctx->stereo != value) {
      ctx->dirty = 1;
      ctx->stereo = value;
    }
    value = init->subframes;
    if (ctx->subframes != value) {
      ctx->dirty = 1;
      ctx->subframes = value;
    }
    if (ctx->outputPhys != MmGetPhysicalAddress(data)) {
      ctx->outputPhys = MmGetPhysicalAddress(data);
      ctx->outputDirty = 1;
    }
    value = init->channels * init->outputSamples;
    if (ctx->outputBlocks != value / 128) {
      ctx->dirty = 1;
      ctx->outputBlocks = value / 128;
    }
    if (ctx->valid != 1) {
      ctx->dirty = 1;
      ctx->valid = 1;
    }
    extra = data + init->channels * init->outputSamples * 2;
    ctx->extra = extra;
    if (ctx->extraPhys != MmGetPhysicalAddress(extra)) {
      ctx->extraPhys = MmGetPhysicalAddress(extra);
      ctx->extraDirty = 1;
    }
    data = extra + (init->channels << 8);
  }
  if ((flags & 1) == 0) {
    hr = fn_82A45180(mem);
    if (hr < 0) {
      fn_82A45C40(mem);
      return hr;
    }
  }
  if (flags & 4) {
    RtlEnterCriticalSection(lbl_8315D948);
    lbl_83219DD0[mem->contexts->id] = mem;
    RtlLeaveCriticalSection(lbl_8315D948);
  }
  *out = mem;
  return 0;
}
