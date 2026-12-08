extern int fn_82A1E658(void *h);

int fn_830B3440(int param_1)
{
  void *h;
  int ok;

  h = *(void **)(param_1 + 0xec);
  if (h != 0) {
    ok = fn_82A1E658(h);
    *(void **)(param_1 + 0xec) = 0;
    if (ok == 0) {
      goto fail;
    }
  }
  return 0;
fail:
  return (int)0x80004005;
}
