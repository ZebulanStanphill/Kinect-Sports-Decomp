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

extern int fn_82230300();
extern int fn_82230360();
extern int fn_8256D3A8();
extern int fn_8256D798();
extern int fn_8257EB18();
extern int fn_8259BB38();
extern int fn_82665110();
extern unsigned int fn_827D9698();
extern unsigned int fn_827D96A0();
extern int fn_827D9FB0();
extern int fn_827DC748();
extern int fn_82811400();
extern int fn_82A1F470();
extern int fn_82F64068();
extern unsigned int lbl_83156AA0;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Type propagation algorithm not settling */

undefined8 fn_8260CC20(int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar5;
  int iVar6;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar7;
  longlong lVar8;
  uint uStack_230;
  int aiStack_22c [7];
  undefined4 *******apppppppuStack_210 [5];
  uint uStack_1fc;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [64];
  undefined1 auStack_180 [64];
  char acStack_140 [272];
  
  lVar8 = 0;
  uStack_230 = 0;
  uVar5 = fn_827D9698((int)param_2);
  if (((uVar5 == 0x11) || (uVar5 == 0x6a)) || (uVar5 == 0xb)) {
    fn_82230300(apppppppuStack_210,0,0);
    uVar5 = fn_827D96A0(param_2);
    fn_8257EB18();
    fn_82F64068(auStack_1f0,0x10,0xf,0xffffffff821c557c,uVar5);
    iVar6 = fn_82665110(auStack_1f0,0,acStack_140,0x104);
    if (iVar6 < 0) {
      iVar6 = fn_82A1F470();
    }
    else {
      pcVar7 = acStack_140;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      fn_82230360(apppppppuStack_210,acStack_140,pcVar7 + (-1 - (int)acStack_140));
      iVar6 = 0;
    }
    if (iVar6 == 0) {
      iVar6 = *(int *)lbl_83156AA0;
      uVar3 = fn_82811400(auStack_1e0,4);
      lVar4 = (**(code **)(iVar6 + 0xc))(lbl_83156AA0,0x68,uVar3);
      if (lVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uStack_230 = *(uint *)(param_1 + 0x44);
        aiStack_22c[2] = 0;
        aiStack_22c[3] = 0;
        aiStack_22c[1] = 0xffffffff;
        aiStack_22c[0] = 1;
        if (uStack_1fc < 0x10) {
          apppppppuStack_210[0] = apppppppuStack_210;
        }
        fn_8256D3A8(auStack_1c0,apppppppuStack_210[0]);
        lVar8 = 1;
        uVar3 = fn_827D9FB0(lVar4,auStack_1c0,&uStack_230,aiStack_22c,aiStack_22c + 1,
                            aiStack_22c + 3,aiStack_22c + 2);
      }
      if (lVar8 != 0) {
        fn_8256D798(auStack_1c0,1,0);
      }
      uVar3 = fn_827DC748(*(undefined4 *)(param_1 + 0x40),uVar3);
      fn_82230300(apppppppuStack_210,1,0);
      return uVar3;
    }
    fn_82230300(apppppppuStack_210,1,0);
  }
  uStack_230 = fn_827D96A0(param_2);
  fn_8259BB38(aiStack_22c,param_1 + 0x140,&uStack_230);
  iVar6 = aiStack_22c[0];
  if (aiStack_22c[0] == *(int *)(param_1 + 0x144)) {
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)lbl_83156AA0;
    uVar3 = fn_82811400(auStack_1e0,4);
    lVar4 = (**(code **)(iVar2 + 0xc))(lbl_83156AA0,0x68,uVar3);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      aiStack_22c[2] = *(undefined4 *)(param_1 + 0x44);
      uStack_230 = 0;
      aiStack_22c[0] = 0;
      aiStack_22c[1] = 0xffffffff;
      aiStack_22c[3] = 1;
      fn_8256D3A8(auStack_180,*(undefined4 *)(iVar6 + 0xc));
      lVar8 = 2;
      uVar3 = fn_827D9FB0(lVar4,auStack_180,aiStack_22c + 2,aiStack_22c + 3,aiStack_22c + 1,
                          aiStack_22c,&uStack_230);
    }
    if (lVar8 != 0) {
      fn_8256D798(auStack_180,1,0);
    }
    uVar3 = fn_827DC748(*(undefined4 *)(param_1 + 0x40),uVar3);
  }
  return uVar3;
}
