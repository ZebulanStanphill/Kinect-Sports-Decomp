typedef struct { char pad[0x28]; unsigned int f28; } Sub;
typedef struct { char pad[0xe0]; Sub sub; } Obj;
extern int fn_82A53EC0();
extern int fn_82A72A10();
int fn_82A73020(int *param_1)
{
  unsigned short uVar1;
  int iVar2;
  int iVar3;
  int uVar4;
  short sVar5;
  unsigned short uVar6;
  int iVar7;
  Sub *s; unsigned short usv; unsigned int usi;
  iVar2 = *param_1;
  uVar4 = 0;

  if (*(short *)((int)param_1 + 0x96) < *(short *)(iVar2 + 0x244)) {
    do {
      uVar4 = 0;
      iVar3 = *param_1;
      iVar7 = *(short *)(*(short *)((int)param_1 + 0x96) * 2 + *(int *)(iVar2 + 0x248)) * 0x6f0 +
              *(int *)(iVar2 + 0x140);
      if (*(int *)(iVar7 + 0x28) != 0) {
        uVar4 = fn_82A72A10(param_1,iVar7,0,*(int *)(iVar7 + 0x24));
        if (uVar4 < 0) {
          return uVar4;
        }
        uVar1 = *(unsigned short *)(iVar3 + 0x2da);
        uVar6 = *(unsigned short *)(iVar7 + 0x1ea);
        if (uVar1 > uVar6) {
          uVar6 = uVar1;
        }
        *(unsigned short *)(iVar3 + 0x2da) = uVar6;
      }
      if (uVar4 < 0) {
        return uVar4;
      }
      if (*(int *)(iVar2 + 0x3c) == 1) {
        s = &((Obj *)param_1)->sub;
        s->f28 = s->f28 - (s->f28 & 7U);
      }
      *(short *)(iVar2 + 0xca) = 0;
      fn_82A53EC0(param_1);
      usv = *(unsigned short *)((int)param_1 + 0x96) + 1;
      *(unsigned short *)((int)param_1 + 0x96) = usv;
    } while ((short)usv < *(short *)(iVar2 + 0x244));
  }
  return uVar4;

}
