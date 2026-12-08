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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82FA5190();
extern unsigned char fn_83018220();
extern int fn_83018BC0();
extern int fn_830195D8();
extern int fn_83019D98();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_24 */

int fn_83019140(void *param_1,ulonglong param_2,uint param_3,void *param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  dword dVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = (int)param_1 + 0x720;
  RtlEnterCriticalSection(iVar8);
  puVar1 = *(undefined4 **)((int)param_1 + 0x6e0);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (uint *)fn_83019D98((void *)((int)param_1 + 0x6e0));
      if (puVar6 == (uint *)0x0) {
        iVar7 = 2;
      }
      else {
        *puVar6 = (uint)param_2;
        puVar6[1] = param_3;
        iVar7 = fn_830195D8(puVar6 + 2,param_4,param_5,0);
        dVar5 = lbl_831BC768;
        if (iVar7 == 1) {
          puVar6[10] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0xffffffff;
          puVar6[0xb] = 0;
          puVar6[0xc] = dVar5;
          puVar6[7] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
        }
        else {
          fn_83018BC0(param_1,param_2);
        }
      }
      puVar1 = *(undefined4 **)((int)param_1 + 0x6c0);
      puVar4 = (undefined4 *)0x0;
      while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
        if ((ulonglong)(uint)puVar3[2] == (param_2 & 0xffffffff)) {
          puVar1 = (undefined4 *)*puVar3;
          uVar2 = puVar3[1];
          if (puVar3 == *(undefined4 **)((int)param_1 + 0x6c0)) {
            *(undefined4 **)((int)param_1 + 0x6c0) = puVar1;
          }
          else {
            *puVar4 = puVar1;
          }
          if (puVar3 == *(undefined4 **)((int)param_1 + 0x6c4)) {
            *(undefined4 **)((int)param_1 + 0x6c4) = puVar4;
          }
          *puVar3 = *(undefined4 *)((int)param_1 + 0x6c8);
          *(undefined4 **)((int)param_1 + 0x6c8) = puVar3;
          *(int *)((int)param_1 + 0x6d4) = *(int *)((int)param_1 + 0x6d4) + -1;
          fn_83018220(param_1,uVar2,(uint)param_2,'\0');
        }
        else {
          puVar1 = (undefined4 *)*puVar3;
          puVar4 = puVar3;
        }
      }
      RtlLeaveCriticalSection(iVar8);
      return iVar7;
    }
    if ((ulonglong)(uint)puVar1[1] == (param_2 & 0xffffffff)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  puVar1[2] = param_3;
  if ((void *)puVar1[3] != (void *)0x0) {
    fn_82FA5190(lbl_831BC768,(void *)puVar1[3]);
    puVar1[3] = 0;
  }
  puVar1[4] = 0;
  puVar1[5] = 0;
  iVar7 = fn_830195D8(puVar1 + 3,param_4,param_5,0);
  RtlLeaveCriticalSection(iVar8);
  return iVar7;
}
