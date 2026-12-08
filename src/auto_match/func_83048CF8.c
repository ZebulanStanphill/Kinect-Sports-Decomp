extern float lbl_8200DFF4;
typedef struct { char p0[0x20]; unsigned int a20; unsigned int a24; } Sub;
typedef struct { char p0[0x6c]; Sub *s6c; char p70[0x64]; unsigned short c; } Inner;
typedef struct { char p0[8]; Inner *in; char pc[0x20]; unsigned int a2c; char p30[0x1c]; unsigned int a4c; unsigned int a50; } Obj;
float fn_83048CF8(Obj *o)
{
  unsigned int n = o->in->c;
  Sub *s = o->in->s6c;
  if (n == 0) {
    return 0.0f;
  }
  return (((((float)(__int64)(unsigned int)(o->a50 - o->a4c) *
                     (float)(__int64)(int)(n - 1) + (float)o->a2c) /
                   (float)(s->a24 >> 3 & 0x1f)) * lbl_8200DFF4) /
                 (float)s->a20);
}
