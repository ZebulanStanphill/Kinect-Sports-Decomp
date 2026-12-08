extern void fn_827672A0(void *, unsigned);

typedef struct { int *m0; } Src_82769828;
typedef struct { char pad[8]; int **m8; char pad2[4]; int m10; } Obj_82769828;
typedef struct {
  int *src; int pad4;
  short l, t, r, b;
  int pad[4];
} Loc_82769828;

float fn_82769828(Obj_82769828 *param_1, int param_2)
{
  Loc_82769828 L;
  unsigned char *p;
  unsigned char ok;

  L.src = (int *)param_1->m8;
  p = (unsigned char *)(*(int *)param_1->m8 + (param_2 * 8 + param_1->m10 + 4));
  fn_827672A0(&L, (((((unsigned)p[3] << 8) | p[2]) << 8 | p[1]) << 8) | p[0]);
  if (L.l < L.r && L.t < L.b) {
    ok = 1;
  } else {
    ok = 0;
  }
  if (ok == 0) {
    L.b = 0;
    L.t = 0;
  }
  return (float)(L.b - L.t);
}
