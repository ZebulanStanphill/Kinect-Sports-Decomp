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

extern unsigned int DAT_821954d8;
extern int NAN();
extern int fn_82547FB8();
extern void fn_8263B758();
extern int fn_82837D98();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_825D16E8(float *param_1,float *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  longlong alStack_70 [2];
  int aiStack_60 [6];
  uint uStack_48;
  uint uStack_44;
  
  fn_82837D98(*(undefined4 *)(param_3 + 0x14),0,alStack_70);
  fn_8263B758((*((unsigned int *)(&(alStack_70[0])) + 0)),0,aiStack_60);
  uVar7 = (uint)(float)(longlong)(*param_2 * (float)uStack_48 + 0.5);
  uVar1 = (uint)(float)(longlong)(*param_1 * (float)uStack_48 - 0.5);
  if ((int)uStack_48 <= (int)uVar7) {
    uVar7 = uStack_48;
  }
  fVar3 = (float)uStack_44;
  fVar4 = (float)(longlong)(param_2[1] * fVar3 + 0.5);
  fVar2 = fVar4 - fVar3;
  uVar9 = (ulonglong)(uint)(int)(float)(longlong)(param_1[1] * fVar3 - 0.5);
  if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar2 < 0.0) << 2) | (uint)NAN(fVar2) << 2)) < 0.0)
  {
    fVar3 = fVar4;
  }
  alStack_70[0] = (longlong)(int)fVar3;
  do {
    uVar8 = (ulonglong)uVar1;
    uVar5 = uVar1;
    if ((int)fVar3 <= (int)uVar9) {
      return 0;
    }
    while ((int)uVar5 < (int)uVar7) {
      if (aiStack_60[0] == 0x1a200154) {
        cVar6 = fn_82547FB8(param_4,uStack_48,uVar8,uVar9);
        bVar10 = cVar6 != '\0';
      }
      else {
        bVar10 = false;
      }
      if (bVar10) {
        return 1;
      }
      uVar8 = uVar8 + 1;
      uVar5 = (uint)uVar8;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}
