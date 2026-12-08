typedef struct Obj_82F38430 { int (**vt)(); } Obj_82F38430;
extern void fn_82F37C28(void *, unsigned, Obj_82F38430 ****);
extern void fn_82F37588(void *, int);
void fn_82F38430(char *self)
{
  unsigned n = *(unsigned *)(self + 0xf4);
  unsigned i = 0;
  Obj_82F38430 ***it;
  Obj_82F38430 **o;
  if (n != 0) {
    do {
      fn_82F37C28(self + 0x8c, i, &it);
      o = *it;
      if (o != 0) ((void (*)(Obj_82F38430 *))((int *)*(int *)o)[2])((Obj_82F38430 *)o);
      i++;
    } while (i < n);
  }
  fn_82F37588(self + 0x8c, 0);
  *(int *)(self + 0xf4) = 0;
  *(int *)(self + 0x100) = 0;
  *(int *)(self + 0x104) = 0;
  *(int *)(self + 0xf8) = 0;
  *(int *)(self + 0xfc) = 0;
}
