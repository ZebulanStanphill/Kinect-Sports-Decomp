extern int fn_8225E360();


unsigned int fn_8225DA18(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  int aiStack_20 [4];
  
  fn_8225E360(aiStack_20,param_1,&param_2);
  if (aiStack_20[0] == *(int *)(param_1 + 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(unsigned int *)(aiStack_20[0] + 0x10);
  }
  return uVar1;
}

