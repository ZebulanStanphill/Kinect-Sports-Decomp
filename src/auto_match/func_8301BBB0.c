extern int fn_83039928();
extern int fn_8303A630();
extern int fn_8303A688();

typedef struct { int pad[0x3f]; unsigned h; } In_8301BBB0;
typedef struct { int a; int b; int state; In_8301BBB0 *in; } Ob_8301BBB0;
void fn_8301BBB0(int param_1)
{
  int v;
  if (*(int *)(param_1 + 8) != 3) {
    fn_8303A630(*(unsigned *)(*(int *)(param_1 + 0xc) + 0xfc));
    v = 2;
  } else {
    fn_83039928(*(int *)(param_1 + 0xc) + 0x10);
    fn_8303A688(*(unsigned *)(*(int *)(param_1 + 0xc) + 0xfc));
    v = 1;
  }
  *(int *)(param_1 + 8) = v;
}
