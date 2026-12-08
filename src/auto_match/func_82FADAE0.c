extern int fn_82FA96C8();
extern int fn_82FAD670();


void fn_82FADAE0(int *param_1,int param_2)

{
  unsigned int uVar1;
  __int64 lVar2;
  unsigned __int64 uVar3;
  __int64 lVar4;
  int aiStack_40 [16];
  
  aiStack_40[0] = param_1[1];
  uVar3 = 1;
  lVar2 = 0;
  uVar1 = 0;
  if (aiStack_40[0] == 0) {
LAB_82fadbf0:
    fn_82FAD670(param_1);
  }
  else {
    do {
      uVar1 = uVar1 + 1;
      lVar4 = (unsigned __int64)*(unsigned int *)(aiStack_40[0] + 0xc) + lVar2;
      if (((((int)lVar4 >= 0) && ((int)lVar4 < param_2)) &&
          (*(char *)(aiStack_40[0] + 0x10) != '\0')) && (param_1[4] = aiStack_40[0], uVar1 <= 0x40))
      {
        (**(int (***)())(*param_1 + 4))(param_1,aiStack_40,0);
      }
      fn_82FA96C8(aiStack_40[0],lVar4,&param_2,uVar3);
      if ((*(int *)(aiStack_40[0] + 0xc) >= 0) && (*(char *)(aiStack_40[0] + 0x10) != '\0')) {
        uVar3 = 0;
        lVar2 = lVar4;
      }
      if (uVar1 >= 0x41) {
        (**(int (***)())(*param_1 + 0x10))(param_1);
        goto LAB_82fadbf0;
      }
      aiStack_40[0] = *(int *)(aiStack_40[0] + 4);
    } while (aiStack_40[0] != 0);
    fn_82FAD670(param_1);
  }
  return;
}

