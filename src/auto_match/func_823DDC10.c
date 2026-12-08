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

void fn_823DDC10(char *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  longlong lVar8;
  
  bVar6 = false;
  bVar5 = false;
  uVar7 = 0;
  lVar8 = 10;
  pcVar3 = param_1;
  do {
    if (*(int *)(pcVar3 + 0x10) != 0) {
      bVar1 = pcVar3[0x14] != '\0';
      if (param_2 == 0) {
        if (!bVar1) goto LAB_823ddc60;
      }
      else if (bVar1) {
LAB_823ddc60:
        if ((*(uint *)(param_1 + 0x278) & 1 << (uVar7 & 0x3f)) == 0) {
          bVar5 = true;
        }
      }
    }
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + -1;
    pcVar3 = pcVar3 + 0x14;
  } while (lVar8 != 0);
  if (!bVar5) {
    param_1[0x278] = '\0';
    param_1[0x279] = '\0';
    param_1[0x27a] = '\0';
    param_1[0x27b] = '\0';
  }
  do {
    uVar7 = *(int *)(param_1 + 0x29c) * 0x19660d + 0x3c6ef35f;
    *(uint *)(param_1 + 0x29c) = uVar7;
    fVar4 = (float)(uVar7 & 0x7fffff | 0x3f800000) - 1.0;
    if (param_2 == 0) {
      uVar7 = (uint)(fVar4 * 10.0);
    }
    else {
      uVar7 = (int)(fVar4 * 5.0) << 1;
    }
    uVar2 = 1 << (uVar7 & 0x3f);
    if (((uVar2 & *(uint *)(param_1 + 0x278)) == 0) &&
       (*(int *)(param_1 + uVar7 * 0x14 + 0x10) != 0)) {
      if (param_2 == 0) {
        if (param_1[uVar7 * 0x14 + 0x14] == '\0') goto LAB_823ddd4c;
      }
      else if (param_1[uVar7 * 0x14 + 0x14] != '\0') {
LAB_823ddd4c:
        bVar6 = true;
      }
    }
    if (bVar6) {
      if (param_2 != 0) {
        uVar2 = 3 << (uVar7 & 0x3f);
      }
      *(uint *)(param_1 + 0x278) = uVar2 | *(uint *)(param_1 + 0x278);
      return;
    }
  } while( true );
}
