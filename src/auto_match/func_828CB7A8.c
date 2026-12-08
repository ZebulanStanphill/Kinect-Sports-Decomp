typedef struct A_828CB7A8 { unsigned char c; int v; } A_828CB7A8;
typedef struct B_828CB7A8 { int it; unsigned char ok; } B_828CB7A8;
typedef struct R_828CB7A8 { int it; unsigned char ok; } R_828CB7A8;
extern int fn_8223A630();
extern int fn_8223A738();
extern int fn_828CB590();

R_828CB7A8 *fn_828CB7A8(R_828CB7A8 *out, int a, int b)
{
  A_828CB7A8 x;
  B_828CB7A8 r;

  x.v = 0;
  x.c = 0;
  fn_828CB590(&r, a, b, a, &x, 0);
  if (r.ok == 0) {
    out->ok = r.ok;
    out->it = r.it;
  } else {
    fn_8223A738(a, b, &x);
    fn_8223A630(a, b);
    out->it = b;
    out->ok = 1;
  }
  return out;
}
