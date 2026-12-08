extern float lbl_82002C5C;
extern void fn_830A6D10(char *, char *, char *, char *, void *, void *);
extern void fn_8309FA20(void *, void *, void *);

typedef struct { float v[4]; float a; float b; } Seg_82D9E450;
typedef struct { int pad; float c; } Tmp_82D9E450;

void fn_82D9E450(void *param_1, int **param_2, float **param_3, void *param_4, char *param_5, void *param_6, void *param_7)
{
  struct { Seg_82D9E450 seg; Tmp_82D9E450 tmp; } L;
  int *p;
  int v1, v2;
  float *q;

  p = *param_2;
  p = p + 1;
  *param_2 = p;
  L.tmp.c = lbl_82002C5C;
  v1 = *p;
  p = p + 1;
  *param_2 = p;
  v2 = *p;
  fn_830A6D10(param_5 + (v1 + 5) * 0x10, param_5 + (v1 + 8) * 0x10, param_5 + (v2 + 5) * 0x10, param_5 + (v2 + 8) * 0x10, &L.seg, &L.tmp);
  q = *param_3;
  *param_3 = q + 4;
  L.seg.a = q[0];
  L.seg.b = q[1];
  fn_8309FA20(&L.seg, param_6, param_7);
  *(int *)(param_5 + 0xb8) = *(int *)(param_5 + 0xb8) + 1;
}
