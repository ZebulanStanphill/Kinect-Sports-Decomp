typedef struct { char pad[0x32]; unsigned short s32; char pad34[0x38]; unsigned short s6c; unsigned short s6e; } Obj;
extern void fn_83005030(Obj *, int);
extern void fn_83005078(Obj *, int, int);
extern void fn_83005090(Obj *, int);

int fn_83001588(Obj *o, unsigned char **cur)
{
  unsigned char a, b, e;
  int d;
  unsigned c;
  unsigned short s;
  a = *(*cur)++;
  b = *(*cur)++;
  s = *(unsigned short *)*cur;
  *cur += 2;
  o->s32 = s;
  c = *(*cur)++;
  d = *(*cur)++;
  e = *(*cur)++;
  o->s6c = a;
  fn_83005030(o, b != 0);
  o->s6e = c;
  fn_83005078(o, d != 0, o->s6e);
  fn_83005090(o, e != 0);
  return 1;
}
