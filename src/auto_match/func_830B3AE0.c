extern void Sleep(int);
extern unsigned char fn_830B3898(int, int, unsigned, unsigned, unsigned *);

unsigned fn_830B3AE0(int param_1, int param_2, unsigned param_3, unsigned param_4)
{
  unsigned left = param_4;
  unsigned done;
  while (left != 0) {
    done = 0;
    if (fn_830B3898(param_1, param_2, param_3, left, &done) == 0) {
      return -1;
    }
    param_3 += done;
    left -= done;
    Sleep(10);
  }
  Sleep(500);
  return param_4;
}
