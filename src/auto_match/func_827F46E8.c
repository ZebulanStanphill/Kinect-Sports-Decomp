extern void *fn_82811080(char *, unsigned __int64, unsigned int);
extern unsigned int fn_82811400(unsigned char *, int);

extern char lbl_8320A3E0[];
void *fn_827F46E8(unsigned __int64 param_1)
{
  unsigned int uVar1;
  unsigned char auStack_30 [32];

  uVar1 = fn_82811400(auStack_30,4);
  return fn_82811080(lbl_8320A3E0,param_1,uVar1);
}
