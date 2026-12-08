extern void fn_82811298(void *self, unsigned int *kind, int value, int arg4, int arg5, void *owner);

void *fn_82811438(void *self, unsigned int *kind, int value, int arg4, int arg5)
{
  fn_82811298(self, kind, value, arg4, arg5, self);
  return self;
}
