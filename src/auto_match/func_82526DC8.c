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

extern int fn_82F66368();
extern int strstr();

/* WARNING: Inlined function: __savegprlr_17 */
/* WARNING: Type propagation algorithm not settling */

void fn_82526DC8(char *param_1,void *param_2,uint param_3,char *param_4,char *param_5)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  
  pcVar8 = param_1;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + (-1 - (int)param_1);
  pcVar6 = param_4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + (-1 - (int)param_4);
  pcVar9 = param_5;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  pcVar9 = pcVar9 + (-1 - (int)param_5);
  iVar12 = 0;
  pcVar13 = (char *)0x0;
  iVar4 = strstr(param_1,param_4);
  pcVar11 = param_1;
  do {
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  if ((int)pcVar11 - (int)param_1 != 1) {
    do {
      if (iVar4 == 0) break;
      iVar12 = iVar12 + 1;
      pcVar11 = param_4;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      pcVar13 = pcVar11 + (int)(pcVar13 + (-1 - (int)param_4));
      pcVar11 = param_4;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      iVar4 = strstr(pcVar11 + iVar4 + (-1 - (int)param_4),param_4);
      pcVar11 = param_1;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
    } while (pcVar13 < pcVar11 + (-1 - (int)param_1));
    if (0 < iVar12) {
      pcVar11 = (char *)0x0;
      iVar4 = 0;
      if (pcVar8 == (char *)0x0) {
        return;
      }
      iVar12 = 0;
      do {
        if (pcVar6 != (char *)0x0) {
          pcVar13 = pcVar6;
          pbVar10 = (byte *)(param_1 + (int)pcVar11);
          do {
            bVar2 = *pbVar10;
            pbVar3 = (byte *)(param_4 + (iVar12 - (int)param_1) + (int)pbVar10);
            pbVar10 = pbVar10 + 1;
            uVar7 = bVar2 & 0xdf;
            if (uVar7 != (*pbVar3 & 0xdf)) {
              iVar5 = uVar7 - (*pbVar3 & 0xdf);
              goto LAB_82526f9c;
            }
            pcVar13 = pcVar13 + -1;
          } while (pcVar13 != (char *)0x0 && (bVar2 & 0xdf) != 0);
        }
        iVar5 = 0;
LAB_82526f9c:
        uVar7 = param_3 - iVar4;
        if (iVar5 == 0) {
          iVar5 = fn_82F66368(param_2,uVar7,param_5,(uint)pcVar9);
          *(undefined1 *)((int)param_2 + (int)pcVar9) = 0;
          if (iVar5 != 0) {
            *(undefined1 *)((int)param_2 + (uVar7 - 1)) = 0;
          }
          iVar12 = (iVar12 - (int)pcVar6) + 1;
          pcVar11 = pcVar11 + (int)pcVar6 + -1;
          iVar4 = iVar4 + (int)pcVar9;
          param_2 = (void *)((int)param_2 + (int)pcVar9);
        }
        else {
          iVar5 = fn_82F66368(param_2,uVar7,param_1 + (int)pcVar11,1);
          *(undefined1 *)((int)param_2 + 1) = 0;
          if (iVar5 != 0) {
            *(undefined1 *)((int)param_2 + (uVar7 - 1)) = 0;
          }
          iVar4 = iVar4 + 1;
          param_2 = (void *)((int)param_2 + 1);
        }
        pcVar11 = pcVar11 + 1;
        iVar12 = iVar12 + -1;
        if (pcVar8 <= pcVar11) {
          return;
        }
      } while( true );
    }
  }
  iVar4 = fn_82F66368(param_2,param_3,param_1,(uint)pcVar8);
  *(undefined1 *)((int)param_2 + (int)pcVar8) = 0;
  if (iVar4 != 0) {
    *(undefined1 *)((int)param_2 + (param_3 - 1)) = 0;
  }
  return;
}
