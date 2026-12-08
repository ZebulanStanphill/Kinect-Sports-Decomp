typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_82C1E828();
extern int fn_82C1EAB8();
extern int fn_82C1EC50();
extern int fn_82C1EE20();
extern unsigned int lbl_820ED018;
extern unsigned int lbl_820ED028;

int fn_82C24A70(void *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  dword *pdVar6;
  char cStack_50;
  char acStack_4f [3];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  byte abStack_30 [24];
  
  piVar3 = *(int **)((int)param_1 + 0x1c);
  uStack_44 = 0;
  uStack_48 = 0;
  auStack_40[0] = 0;
  iVar4 = *piVar3;
  cStack_50 = '\0';
  acStack_4f[0] = '\0';
  uStack_4c = 0x1e;
  iVar4 = (**(code **)(iVar4 + 0xc))(iVar4,0x1e);
  if (-1 < iVar4) {
    iVar4 = fn_82C1EE20(param_1,abStack_30,&uStack_44,&uStack_48,&uStack_4c);
    if (-1 < iVar4) {
      iVar4 = fn_82C1EC50(param_1,auStack_38,&uStack_44,&uStack_48,&uStack_4c);
      if (-1 < iVar4) {
        iVar4 = fn_82C1EAB8(param_1,auStack_40,&uStack_44,&uStack_48,&uStack_4c);
        if (-1 < iVar4) {
          iVar4 = fn_82C1E828(param_1,&cStack_50,&uStack_44,&uStack_48,&uStack_4c);
          if (-1 < iVar4) {
            iVar4 = fn_82C1E828(param_1,acStack_4f,&uStack_44,&uStack_48,&uStack_4c);
            if (-1 < iVar4) {
              pbVar5 = abStack_30;
              pdVar6 = &lbl_820ED018;
              do {
                bVar1 = *(byte *)pdVar6;
                bVar2 = *pbVar5;
                if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
                pdVar6 = (dword *)((int)pdVar6 + 1);
                pbVar5 = pbVar5 + 1;
              } while (pdVar6 != (dword *)&lbl_820ED028);
              if ((((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) && (cStack_50 == '\x01')) &&
                 (acStack_4f[0] == '\x02')) {
                *(undefined4 *)(piVar3[1] + 4) = uStack_34;
              }
              else {
                iVar4 = -0x7faffff4;
              }
            }
          }
        }
      }
    }
  }
  return iVar4;
}
