extern int fn_827F6A08(int, int);
extern int fn_82800E88(int, int *);
extern int fn_828023C0(void);

int fn_82800228(int a)
{
  int h;
  int out;
  int r;

  h = fn_828023C0();
  if (h != -1) {
    fn_82800E88(a, &out);
    r = fn_827F6A08(out, h);
  } else {
    r = 0;
  }
  return r;
}
