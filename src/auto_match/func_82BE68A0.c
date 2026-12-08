extern unsigned char fn_82BE5C30();
extern int fn_82BE6410();

unsigned char fn_82BE68A0(void *param_1)

{
  unsigned char uVar1;
  int iVar2;

  iVar2 = *(int *)((int)param_1 + 0x20);
  uVar1 = fn_82BE5C30(param_1);
  fn_82BE6410(param_1, iVar2, 1);
  return uVar1 == '\x05';
}
