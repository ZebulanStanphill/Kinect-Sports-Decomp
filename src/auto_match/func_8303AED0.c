typedef struct Buffer_8303AED0 {
  float *data;
  char pad4[0xc - 0x4];
  unsigned short stride;     /* 0x0c */
  unsigned short count;      /* 0x0e */
} Buffer_8303AED0;

typedef struct Filter_8303AED0 {
  float coef[4];
  float cutoff;              /* 0x10 */
  float target;              /* 0x14 */
  unsigned int step;         /* 0x18 */
  unsigned int channelMask;  /* 0x1c */
  unsigned char highPass;    /* 0x20 */
  unsigned char bypass;      /* 0x21 */
} Filter_8303AED0;

typedef struct State_8303AED0 { float s[4]; } State_8303AED0;

extern void fn_8303A888(float *state, Filter_8303AED0 *coef, float **pbuf, unsigned int count);
extern unsigned char fn_8303A930(float x, unsigned char alt, float *out);
extern void fn_8303AA38(float gain, Filter_8303AED0 *coef);
extern void *memset(void *dst, int c, unsigned int n);
extern const float lbl_8217BA98;

static __forceinline void FlushDenormal(float *p)
{
  *p = *p + lbl_8217BA98 - lbl_8217BA98;
}

static __forceinline void Flush(State_8303AED0 *st)
{
  FlushDenormal(&st->s[2]);
  FlushDenormal(&st->s[3]);
}

void fn_8303AED0(Buffer_8303AED0 *buf, Filter_8303AED0 *f, State_8303AED0 *state)
{
  unsigned int count = buf->count;
  unsigned int channels = 0;
  unsigned int mask;
  unsigned int pos;
  unsigned int n;
  unsigned int i;
  float start;
  float range;

  for (mask = f->channelMask; mask != 0; mask &= mask - 1)
    channels++;
  start = f->cutoff;
  range = f->target - start;
  for (pos = 0; pos < count; pos += n) {
    n = count - pos > 0x80 ? 0x80 : count - pos;
    if (f->step < 8) {
      float gain = 0.0f;
      unsigned char ok;
      f->step++;
      f->cutoff = (float)f->step * range * 0.125f + start;
      ok = fn_8303A930(f->cutoff, f->highPass, &gain);
      if (!ok)
        fn_8303AA38(gain, f);
      else if (!f->bypass)
        memset(state, 0, channels * 16);
      f->bypass = ok;
    }
    for (i = 0; i < channels; i++) {
      float *data = buf->data + buf->stride * i + pos;
      if (!f->bypass)
        fn_8303A888(state[i].s, f, &data, n);
    }
  }
  for (i = 0; i < channels; i++)
    Flush(&state[i]);
}
