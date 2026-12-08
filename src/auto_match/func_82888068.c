extern unsigned char fn_82887DB8(void);
extern int fn_828830B8(int);
extern int lbl_83212A50;

#define AT(base, off) (*(int *)((base) + (off)))

void fn_82888068(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  unsigned char c;
  int a;
  int o3, o4, o5, o6, o7;
  int v1, v2;
  int n;
  int b = (int)&lbl_83212A50;
  c = fn_82887DB8();
  if (c != 0) {
    a = fn_828830B8(param_1);
    o3 = param_3 << 2;
    o4 = (param_3 + 0x66) << 2;
    v1 = AT(o4, a);
    o5 = (param_3 + 0x33) << 2;
    v2 = AT(o5, a);
    AT(o3, a) = AT(o3, a) + param_4;
    AT(o4, a) = v1 + param_5;
    AT(o5, a) = v2 + param_4;
    n = AT(b, 0x13f0);
    o6 = ((n + 3) * 0x33 + param_3) << 2;
    AT(o6, a) = AT(o6, a) + param_4;
    o7 = ((n + 0xe) * 0x33 + param_3) << 2;
    AT(o7, a) = AT(o7, a) + param_5;
    v1 = AT(b, o4);
    v2 = AT(b, o5);
    AT(b, o3) = AT(b, o3) + param_4;
    AT(b, o5) = v2 + param_4;
    AT(b, o4) = v1 + param_5;
    AT(b, o6) = AT(b, o6) + param_4;
    AT(b, o7) = AT(b, o7) + param_5;
  }
}
