extern unsigned __int64 fn_82BA02A8(unsigned __int64 v);
extern int fn_82BE6268(void *dst, void *src, int size);
extern int fn_82BE6328(void *dst, void *src, int size);

void fn_82BE67E0(void *param_1, unsigned __int64 param_2, int param_3)
{
  unsigned __int64 value;

  value = fn_82BA02A8(param_2);
  if (param_3 != 0) {
    fn_82BE6328(param_1, &value, 8);
  }
  else {
    fn_82BE6268(param_1, &value, 8);
  }
}
