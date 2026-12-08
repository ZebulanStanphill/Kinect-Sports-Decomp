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

extern int fn_828F5D48();
extern int fn_828F8E78();
extern void fn_82930318();
extern int fn_82930478();
extern void fn_829304E0();
extern void fn_82930940();
extern void fn_82930AB8();
extern void fn_82930FC0();
extern void fn_829317C0();
extern void fn_82931920();
extern void fn_82931D88();
extern void fn_82932B38();
extern int fn_82933088();
extern int fn_829334D8();
extern void fn_829337C0();
extern void fn_82933AD0();
extern void fn_82933D48();
extern int fn_8297F4D8();
extern void fn_8297F658();
extern int fn_829800B0();
extern int fn_82980440();
extern int fn_82980500();
extern int fn_82980608();
extern int fn_82980710();
extern unsigned int fn_82980818();
extern int fn_82980910();
extern int fn_82980C18();
extern int fn_82980C90();
extern int fn_82980D00();
extern int fn_82980D80();
extern int fn_82980DE8();
extern int fn_82980F58();
extern int fn_82981050();
extern int fn_82981238();
extern int fn_82981360();
extern int fn_82981420();
extern int fn_82981D78();
extern int fn_82983380();
extern int fn_82983408();
extern int fn_82983550();
extern int fn_829843D0();
extern int fn_829844C0();
extern int fn_82985288();
extern int fn_82985350();
extern int fn_829854A0();
extern int fn_82985718();
extern int fn_82985CA0();
extern int fn_82985E60();
extern int fn_82985FA0();
extern long fn_82986B98();
extern int fn_82986DF0();
extern int fn_82986E98();
extern int fn_829873C0();
extern int fn_82987E48();
extern int fn_82988088();
extern int fn_82988100();
extern int fn_829881B8();
extern int fn_829882A0();
extern int fn_82988378();
extern int fn_829885C0();
extern int fn_829888D8();
extern int fn_82988EF0();
extern int fn_829891B8();
extern int fn_82989A78();
extern int fn_82989BD8();
extern int fn_82989E48();
extern int fn_8298A040();
extern int fn_8298C928();
extern int fn_8298D708();
extern int fn_8298DDE0();
extern int fn_8298E430();
extern int fn_8298EA48();
extern int fn_8298ED10();
extern long fn_829B4C18();
extern int fn_829B4D38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8298EF20(ulonglong param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  longlong lVar3;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  ulonglong uVar4;
  int *piVar10;
  int *piVar11;
  int *piVar13;
  char *pcVar14;
  int *piVar15;
  undefined8 uVar12;
  undefined8 uVar16;
  int iVar17;
  int **ppiVar18;
  ulonglong uVar19;
  uint auStack_b0 [4];
  undefined1 auStack_a0 [32];
  int *apiStack_80 [16];
  
  auStack_b0[0] = 0;
  uVar19 = 0;
  puVar1 = (uint *)param_1;
  if (0x10 < param_3) {
    puVar1[0x12] = 1;
  }
  if (puVar1[0x12] != 0) {
    return;
  }
  ppiVar18 = apiStack_80 + param_3;
  memset(ppiVar18,0,0x10 - param_3 & 0x3fffffff);
  piVar13 = apiStack_80[0];
  while (param_3 != 0) {
    uVar7 = puVar1[2];
    param_3 = param_3 - 1;
    ppiVar18 = ppiVar18 + -1;
    if (uVar7 == 0) {
      uVar12 = 0xffffffff82029604;
      goto LAB_8298f004;
    }
    *ppiVar18 = *(int **)(uVar7 + 8);
    puVar1[2] = *(uint *)(uVar7 + 0xc);
    *(undefined4 *)(uVar7 + 8) = 0;
    *(uint *)(uVar7 + 0xc) = puVar1[3];
    puVar1[3] = uVar7;
  }
  piVar15 = apiStack_80[1];
  piVar11 = apiStack_80[2];
  switch(param_2) {
  case 0:
    uVar19 = 0x2c;
    fn_82930318(0x2c);
    if ((uVar19 & 0xffffffff) == 0) break;
    fn_82930AB8((void *)uVar19,0,0,0,0,0,0,0);
    goto LAB_8298f058;
  case 1:
    uVar19 = 0x2c;
    fn_82930318(0x2c);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f09c;
    fn_82930AB8((void *)uVar19,puVar1[0x17],puVar1[0x18],puVar1[0x19],puVar1[0x1a],puVar1[0x1b],
                puVar1[0x1c],(int)apiStack_80[0]);
    goto LAB_8298f0a0;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x15:
  case 0x21:
  case 0x24:
  case 0x2f:
  case 0x34:
  case 0x41:
  case 0x44:
  case 0x45:
  case 0x4b:
  case 0x4d:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x8e:
  case 0x91:
  case 0x9a:
  case 0x9d:
  case 0xa9:
  case 0xab:
  case 0xaf:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb7:
  case 0xba:
  case 0xbd:
  case 0xc0:
  case 0xce:
  case 0xd5:
  case 0xe6:
  case 0xed:
  case 0xf4:
  case 0x102:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x111:
  case 0x117:
  case 0x128:
  case 0x12d:
  case 0x12f:
  case 0x131:
  case 0x134:
  case 0x135:
  case 0x136:
  case 0x137:
  case 0x138:
  case 0x140:
  case 0x147:
  case 0x152:
  case 0x153:
  case 0x154:
  case 0x15a:
  case 0x161:
  case 0x163:
  case 0x167:
  case 0x16a:
  case 0x16d:
  case 0x172:
  case 0x175:
  case 0x177:
  case 0x179:
  case 0x17b:
  case 0x17d:
  case 0x17f:
  case 0x18b:
  case 400:
  case 0x192:
  case 0x193:
  case 0x194:
  case 0x196:
  case 0x197:
  case 0x199:
  case 0x19b:
  case 0x19d:
  case 0x19f:
  case 0x1a7:
  case 0x1a8:
  case 0x1b0:
    goto switchD_8298eff8_caseD_2;
  case 3:
  case 0x92:
  case 0xac:
  case 0xb0:
  case 0xbb:
  case 0xc1:
  case 0xcf:
  case 0xee:
  case 0xf5:
  case 0x103:
  case 0x129:
  case 0x195:
    uVar19 = ZEXT48(apiStack_80[1]);
    goto LAB_8298f0c0;
  case 4:
  case 0x23:
  case 0x4f:
  case 0x8a:
  case 0x9c:
  case 0xa6:
  case 0xa8:
  case 0xb6:
  case 0xc9:
  case 0xca:
  case 0xcd:
  case 0xe9:
  case 0xf0:
  case 0xfa:
  case 0xfe:
  case 0x104:
  case 299:
  case 0x12e:
  case 0x130:
  case 0x148:
  case 399:
  case 0x1a6:
    goto switchD_8298eff8_caseD_4;
  case 0xe:
    uVar19 = fn_82981360(param_1,apiStack_80[0],0,0);
    goto LAB_8298f0ec;
  case 0xf:
    uVar19 = fn_82981360(param_1,apiStack_80[0],apiStack_80[2],0);
    fn_82980D80(param_1,uVar19);
    apiStack_80[0] = (int *)0x0;
    goto LAB_8298f128;
  case 0x10:
    uVar12 = 9;
    uVar7 = *(uint *)(puVar1[7] + 0x18);
    goto LAB_8298f14c;
  case 0x11:
    goto switchD_8298eff8_caseD_11;
  case 0x12:
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[0] = (int *)0x0;
    puVar1[7] = (uint)piVar13;
    goto switchD_8298eff8_caseD_fc;
  case 0x13:
    apiStack_80[3] = (int *)0x0;
    uVar12 = 7;
    goto LAB_8298f160;
  case 0x14:
    uVar19 = fn_82981238(param_1,7,apiStack_80[0],apiStack_80[1],apiStack_80[2],apiStack_80[3]);
    fn_82980D80(param_1,uVar19);
    apiStack_80[4] = (int *)0x0;
    goto switchD_8298eff8_caseD_fc;
  case 0x16:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_82931920((void *)uVar19,0,0,0);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 == 0) {
      uVar19 = ZEXT48(apiStack_80[0]);
    }
    else {
      ((int *)uVar19)[7] = (int)apiStack_80[0];
      apiStack_80[0] = (int *)uVar19;
    }
    if (apiStack_80[1] != (int *)0x0) {
      fn_829844C0(param_1,apiStack_80[1],uVar19);
      goto switchD_8298eff8_caseD_8b;
    }
    goto LAB_8298f0b4;
  default:
    fn_82980D00(param_1,0,0,0xffffffff8204f804);
    goto switchD_8298eff8_caseD_fc;
  case 0x18:
  case 0x1e:
    uVar7 = puVar1[4];
    if (uVar7 == 0) goto switchD_8298eff8_caseD_fc;
    puVar1[4] = *(uint *)(uVar7 + 0xc);
    goto LAB_8298f248;
  case 0x19:
  case 0x1f:
    uVar19 = param_1;
    fn_8297F658(puVar1,apiStack_80[0],(void *)0x0);
    apiStack_80[0] = (int *)(-(uint)(uVar19 == 0) & (uint)apiStack_80[0]);
    goto LAB_8298f278;
  case 0x1a:
  case 0x20:
    uVar19 = param_1;
    fn_8297F658(puVar1,apiStack_80[0],apiStack_80[1]);
    if (uVar19 != 0) {
      apiStack_80[1] = (int *)0x0;
      apiStack_80[0] = (int *)0x0;
    }
LAB_8298f278:
    fn_82981420(param_1,uVar19);
    goto switchD_8298eff8_caseD_fc;
  case 0x1b:
    uVar19 = fn_82981238(param_1,8,apiStack_80[0],apiStack_80[1],apiStack_80[2],0);
    fn_82980D80(param_1,uVar19);
    goto LAB_8298f128;
  case 0x1c:
    uVar12 = 8;
LAB_8298f160:
    uVar19 = fn_82981238(param_1,uVar12,apiStack_80[0],apiStack_80[1],apiStack_80[2],apiStack_80[3])
    ;
    fn_82980D80(param_1,uVar19);
LAB_8298f184:
    apiStack_80[3] = (int *)0x0;
    goto switchD_8298eff8_caseD_fc;
  case 0x22:
  case 0x35:
  case 0xd6:
    goto switchD_8298eff8_caseD_22;
  case 0x25:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) break;
    iVar8 = 2;
LAB_8298f314:
    fn_82931920((void *)uVar19,iVar8,0,0);
    goto LAB_8298f058;
  case 0x26:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x40;
      goto LAB_8298f314;
    }
    break;
  case 0x27:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 1;
      goto LAB_8298f314;
    }
    break;
  case 0x28:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 4;
      goto LAB_8298f314;
    }
    break;
  case 0x29:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x100;
      goto LAB_8298f314;
    }
    break;
  case 0x2a:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 8;
      goto LAB_8298f314;
    }
    break;
  case 0x2b:
  case 0xe2:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x20000;
      goto LAB_8298f314;
    }
    break;
  case 0x2c:
  case 0xe3:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x40000;
      goto LAB_8298f314;
    }
    break;
  case 0x2d:
  case 0xe4:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x80000;
      goto LAB_8298f314;
    }
    break;
  case 0x2e:
  case 0xe5:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x100000;
      goto LAB_8298f314;
    }
    break;
  case 0x30:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f09c;
    fn_82931920((void *)uVar19,0,(int)apiStack_80[0],0);
    goto LAB_8298f0a0;
  case 0x36:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x200;
      goto LAB_8298f314;
    }
    break;
  case 0x37:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x400;
      goto LAB_8298f314;
    }
    break;
  case 0x38:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x800;
      goto LAB_8298f314;
    }
    break;
  case 0x39:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0;
      goto LAB_8298f484;
    }
LAB_8298f49c:
    uVar19 = 0;
    goto LAB_8298f4a0;
  case 0x3a:
    apiStack_80[0][6] = (int)apiStack_80[1];
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[1] = (int *)0x0;
    apiStack_80[0] = (int *)0x0;
    goto LAB_8298f4c0;
  case 0x3d:
    fn_82931920(auStack_a0,0,0,*(int *)(apiStack_80[0][2] + 0x18));
    fn_82986B98(puVar1,auStack_a0);
    goto switchD_8298eff8_caseD_2;
  case 0x3e:
    apiStack_80[0][6] = *(int *)(apiStack_80[1][2] + 0x18);
    fn_82986B98(puVar1,apiStack_80[0]);
    apiStack_80[0][6] = 0;
    goto switchD_8298eff8_caseD_8b;
  case 0x3f:
    uVar19 = fn_82987E48(param_1,apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f058;
  case 0x40:
    uVar12 = fn_82987E48(param_1,*(undefined4 *)(apiStack_80[0][2] + 0x18),apiStack_80[1]);
    fn_82980D80(param_1,uVar12);
    uVar19 = fn_82930478(apiStack_80[0],uVar12);
    goto LAB_8298f0b4;
  case 0x42:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f09c;
    pcVar14 = "TypeDefs";
LAB_8298f5b4:
    fn_829304E0((void *)uVar19,(uint)apiStack_80[0],0,(uint)pcVar14);
    goto LAB_8298f0a0;
  case 0x43:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f5f0;
    pcVar14 = "TypeDefs";
LAB_8298f5dc:
    fn_829304E0((void *)uVar19,(uint)apiStack_80[0],(uint)apiStack_80[1],(uint)pcVar14);
    goto LAB_8298f5f4;
  case 0x46:
    fn_829873C0(param_1,0,apiStack_80[0] + 4,0,0,puVar1[5],1,auStack_b0);
    goto LAB_8298f638;
  case 0x47:
    iVar8 = fn_829873C0(param_1,0,apiStack_80[0] + 4,0,0,puVar1[5],1,auStack_b0);
    if (iVar8 == 0) {
      uVar19 = (ulonglong)auStack_b0[0];
      if ((uVar19 != 0) && (*(int *)(auStack_b0[0] + 4) != 1)) {
        fn_82980C18(param_1,apiStack_80[0] + 4,0xbbd,0xffffffff8204fb74,apiStack_80[0][6]);
      }
      goto switchD_8298eff8_caseD_fc;
    }
    goto LAB_8298f638;
  case 0x48:
    fn_829873C0(param_1,0,apiStack_80[0] + 4,0,0,puVar1[5],0x20,auStack_b0);
    goto LAB_8298f638;
  case 0x49:
    fn_829873C0(param_1,0,apiStack_80[0] + 4,0,0,puVar1[5],0x80,auStack_b0);
    goto LAB_8298f638;
  case 0x4a:
    fn_829873C0(param_1,0,apiStack_80[0] + 4,0,0,puVar1[5],0x40,auStack_b0);
LAB_8298f638:
    uVar19 = (ulonglong)auStack_b0[0];
    goto switchD_8298eff8_caseD_fc;
  case 0x4c:
    piVar13 = apiStack_80[1];
    goto LAB_8298f780;
  case 0x4e:
    uVar19 = fn_829882A0(param_1,apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f0a0;
  case 0x54:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) == 0) break;
    iVar8 = 0;
LAB_8298f7b4:
    iVar17 = 1;
    iVar6 = 0;
LAB_8298f7bc:
    uVar7 = 1;
LAB_8298f7c0:
    piVar13 = (int *)0x0;
LAB_8298f7c4:
    fn_82931D88((void *)uVar19,iVar6,iVar8,(int)piVar13,uVar7,iVar17,0);
    goto LAB_8298f058;
  case 0x55:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 5;
      goto LAB_8298f7b4;
    }
    break;
  case 0x56:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0xb;
      goto LAB_8298f7b4;
    }
    break;
  case 0x57:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0xc;
      goto LAB_8298f7b4;
    }
    break;
  case 0x58:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0xd;
      goto LAB_8298f7b4;
    }
    break;
  case 0x59:
  case 0x5a:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 9;
      goto LAB_8298f7b4;
    }
    break;
  case 0x5b:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x10;
      goto LAB_8298f7b4;
    }
    break;
  case 0x5c:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x14;
      goto LAB_8298f7b4;
    }
    break;
  case 0x5d:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar17 = 4;
      iVar8 = 0xc;
      iVar6 = 1;
      goto LAB_8298f7bc;
    }
    break;
  case 0x5e:
    uVar19 = fn_82988100(param_1,apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f058;
  case 0x5f:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar17 = 4;
      uVar7 = 4;
      iVar8 = 0xc;
      iVar6 = 2;
      goto LAB_8298f7c0;
    }
    break;
  case 0x60:
    uVar19 = fn_829881B8(param_1,apiStack_80[0],apiStack_80[1],apiStack_80[2]);
    goto LAB_8298f058;
  case 0x61:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x17;
LAB_8298f8fc:
      piVar13 = (int *)0x0;
LAB_8298f900:
      uVar7 = 1;
LAB_8298f904:
      iVar17 = 1;
      iVar6 = 3;
      goto LAB_8298f7c4;
    }
    break;
  case 0x62:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204fb44;
LAB_8298f93c:
      fn_82980C18(param_1,param_1 + 0x28,0xc0e,uVar12);
      goto switchD_8298eff8_caseD_fc;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x18;
      goto LAB_8298f8fc;
    }
    break;
  case 99:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298f9a8:
      piVar13 = (int *)uVar4;
      iVar8 = 0x19;
      goto LAB_8298f900;
    }
    break;
  case 100:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fa08:
      piVar13 = (int *)uVar4;
      iVar8 = 0x1a;
      goto LAB_8298f900;
    }
    break;
  case 0x65:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fa68:
      piVar13 = (int *)uVar4;
      iVar8 = 0x1b;
      goto LAB_8298f900;
    }
    break;
  case 0x66:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fac8:
      piVar13 = (int *)uVar4;
      iVar8 = 0x1c;
      goto LAB_8298f900;
    }
    break;
  case 0x67:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fb28:
      piVar13 = (int *)uVar4;
      iVar8 = 0x1d;
      goto LAB_8298f900;
    }
    break;
  case 0x68:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fb88:
      piVar13 = (int *)uVar4;
      iVar8 = 0x1e;
      goto LAB_8298f900;
    }
    break;
  case 0x69:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298f9a8;
    }
    break;
  case 0x6a:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fa08;
    }
    break;
  case 0x6b:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fa68;
    }
    break;
  case 0x6c:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fac8;
    }
    break;
  case 0x6d:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fb28;
    }
    break;
  case 0x6e:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fb88;
    }
    break;
  case 0x6f:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204faf0;
      goto LAB_8298f93c;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x22;
      goto LAB_8298f8fc;
    }
    break;
  case 0x70:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204fa98;
      goto LAB_8298f93c;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x23;
      goto LAB_8298f8fc;
    }
    break;
  case 0x71:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204fa40;
      goto LAB_8298f93c;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x24;
      goto LAB_8298f8fc;
    }
    break;
  case 0x72:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204f9e8;
      goto LAB_8298f93c;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x25;
      goto LAB_8298f8fc;
    }
    break;
  case 0x73:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2a;
      goto LAB_8298f8fc;
    }
    break;
  case 0x74:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2b;
      goto LAB_8298f8fc;
    }
    break;
  case 0x75:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2d;
      goto LAB_8298f8fc;
    }
    break;
  case 0x76:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2e;
      goto LAB_8298f8fc;
    }
    break;
  case 0x77:
    uVar4 = 0x28;
    fn_82930318(0x28);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82931D88((void *)uVar4,1,0xc,0,1,4,0);
    }
    fn_82980D80(param_1,uVar4);
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
LAB_8298fe10:
      piVar13 = (int *)uVar4;
      iVar8 = 0x27;
      goto LAB_8298f900;
    }
    break;
  case 0x78:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = ZEXT48(apiStack_80[0]);
      goto LAB_8298fe10;
    }
    break;
  case 0x79:
    auStack_b0[0] = 0;
    iVar8 = fn_82986DF0(puVar1,apiStack_80[1],auStack_b0);
    if (-1 < iVar8) {
      uVar19 = 0x28;
      fn_82930318(0x28);
      if ((uVar19 & 0xffffffff) == 0) break;
      iVar8 = 0x1f;
      uVar7 = auStack_b0[0];
      piVar13 = apiStack_80[0];
      goto LAB_8298f904;
    }
LAB_8298fe4c:
    piVar13 = apiStack_80[1] + 0xc;
    if (apiStack_80[1] == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    fn_82980C18(param_1,piVar13,0xbcc,0xffffffff8204f990);
    goto switchD_8298eff8_caseD_4;
  case 0x7a:
    auStack_b0[0] = 0;
    iVar8 = fn_82986DF0(puVar1,apiStack_80[1],auStack_b0);
    if (iVar8 < 0) goto LAB_8298fe4c;
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x20;
      uVar7 = auStack_b0[0];
      piVar13 = apiStack_80[0];
      goto LAB_8298f904;
    }
    break;
  case 0x7b:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x21;
      goto LAB_8298f8fc;
    }
    break;
  case 0x7c:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x26;
      goto LAB_8298f8fc;
    }
    break;
  case 0x7d:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204f9ac;
      goto LAB_8298f93c;
    }
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2f;
      goto LAB_8298f8fc;
    }
    break;
  case 0x7e:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x31;
      goto LAB_8298f8fc;
    }
    break;
  case 0x7f:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x30;
      goto LAB_8298f8fc;
    }
    break;
  case 0x80:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x32;
      goto LAB_8298f8fc;
    }
    break;
  case 0x81:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2c;
      goto LAB_8298f8fc;
    }
    break;
  case 0x82:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x33;
      piVar13 = apiStack_80[0];
      goto LAB_8298f900;
    }
    break;
  case 0x83:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x34;
      piVar13 = apiStack_80[0];
      goto LAB_8298f900;
    }
    break;
  case 0x84:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x35;
      piVar13 = apiStack_80[0];
      goto LAB_8298f900;
    }
    break;
  case 0x85:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x28;
      goto LAB_8298f8fc;
    }
    break;
  case 0x86:
    uVar19 = 0x28;
    fn_82930318(0x28);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x29;
      goto LAB_8298f8fc;
    }
    break;
  case 0x8b:
  case 0xa7:
  case 0xcb:
  case 0xea:
  case 0xf1:
  case 0xff:
    goto switchD_8298eff8_caseD_8b;
  case 0x8c:
    piVar13 = (int *)0x0;
    goto LAB_8298ffa8;
  case 0x8d:
    piVar13 = apiStack_80[2];
LAB_8298ffa8:
    uVar19 = fn_82988088(param_1,piVar13,apiStack_80[0]);
    goto LAB_8298f058;
  case 0x8f:
    piVar13 = *(int **)(apiStack_80[0][2] + 0x18);
LAB_8298f780:
    fn_829843D0(param_1,apiStack_80[0],piVar13);
switchD_8298eff8_caseD_8b:
    uVar19 = ZEXT48(apiStack_80[1]);
    goto LAB_8298f0d0;
  case 0x90:
    uVar12 = 1;
    goto LAB_8298ffd4;
  case 0x93:
    uVar19 = 0;
    piVar13 = apiStack_80[1];
    if (apiStack_80[1] != (int *)0x0) {
      do {
        iVar8 = piVar13[2];
        if (*(int *)(iVar8 + 4) == 6) {
          uVar12 = (**(code **)(*apiStack_80[0] + 4))();
          *(int *)(*(int *)(iVar8 + 0x18) + 0x48) = (int)uVar12;
          iVar8 = fn_82980D80(param_1,uVar12);
          if (iVar8 == 0) break;
        }
        piVar13 = (int *)piVar13[3];
      } while (piVar13 != (int *)0x0);
      goto switchD_8298eff8_caseD_8b;
    }
    goto LAB_8298f0d0;
  case 0x94:
    piVar11 = (int *)0x0;
    piVar15 = apiStack_80[1];
    for (piVar13 = apiStack_80[1]; apiStack_80[1] = piVar11, piVar13 != (int *)0x0;
        piVar13 = (int *)piVar13[3]) {
      iVar8 = piVar13[2];
      apiStack_80[1] = piVar15;
      if (*(int *)(iVar8 + 4) == 6) {
        uVar12 = (**(code **)(*apiStack_80[0] + 4))();
        *(int *)(*(int *)(iVar8 + 0x18) + 0x48) = (int)uVar12;
        iVar8 = fn_82980D80(param_1,uVar12);
        if (iVar8 == 0) break;
      }
      piVar11 = apiStack_80[1];
      piVar15 = apiStack_80[1];
    }
    uVar19 = fn_82930478(apiStack_80[1],apiStack_80[2]);
    goto LAB_829900b4;
  case 0x95:
  case 0xad:
  case 0xec:
  case 0x101:
    uVar19 = 0;
    goto switchD_8298eff8_caseD_11;
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "Semantics";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0x9b:
    uVar19 = fn_82930478(apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f5f4;
  case 0x9e:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f09c;
    iVar8 = 0;
LAB_8299010c:
    piVar13 = (int *)0x0;
LAB_82990110:
    fn_82933AD0((void *)uVar19,iVar8,0,(int)apiStack_80[0],(int)piVar13);
    goto LAB_8298f0a0;
  case 0x9f:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f5f0;
    iVar8 = 0;
LAB_82990134:
    piVar13 = (int *)0x0;
LAB_82990138:
    fn_82933AD0((void *)uVar19,iVar8,(int)apiStack_80[0],(int)apiStack_80[1],(int)piVar13);
    goto LAB_8298f5f4;
  case 0xa0:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 1;
      goto LAB_8299010c;
    }
    goto LAB_8298f09c;
  case 0xa1:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 1;
      goto LAB_82990134;
    }
    goto LAB_8298f5f0;
  case 0xa2:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 1;
      piVar13 = apiStack_80[1];
      goto LAB_82990110;
    }
    goto LAB_8298f09c;
  case 0xa3:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 1;
      piVar13 = apiStack_80[2];
      goto LAB_82990138;
    }
    goto LAB_8298f5f0;
  case 0xa4:
    uVar19 = 0x1c;
    fn_82930318(0x1c);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f09c;
    fn_82933D48((void *)uVar19,(int)apiStack_80[0],0,0);
    goto LAB_8298f0a0;
  case 0xa5:
    uVar4 = 0x1c;
    fn_82930318(0x1c);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
      uVar19 = uVar4;
    }
    else {
      fn_82933D48((void *)uVar4,(int)apiStack_80[0],(int)apiStack_80[1],(int)apiStack_80[2]);
      uVar19 = uVar4;
    }
    goto LAB_82990204;
  case 0xaa:
    uVar12 = 5;
    goto LAB_8298ffd4;
  case 0xae:
    uVar12 = fn_82985FA0(param_1,apiStack_80[0]);
    fn_82980D80(param_1,uVar12);
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) break;
    fn_829304E0((void *)uVar19,(uint)uVar12,0,0x8204e390);
    goto LAB_8298f058;
  case 0xb8:
  case 0xd0:
    uVar19 = ZEXT48(apiStack_80[1]);
    goto LAB_8299026c;
  case 0xb9:
    uVar19 = fn_82930478(apiStack_80[0],apiStack_80[1]);
    apiStack_80[0] = (int *)0x0;
LAB_8299026c:
    apiStack_80[1] = (int *)0x0;
LAB_82990270:
    uVar7 = puVar1[6];
    if (uVar7 != 0) {
      puVar1[6] = *(uint *)(uVar7 + 0xc);
LAB_8298f248:
      *(undefined4 *)(uVar7 + 0xc) = 0;
    }
    goto switchD_8298eff8_caseD_fc;
  case 0xbc:
    uVar19 = fn_8298C928(param_1,apiStack_80[0],apiStack_80[1],apiStack_80[2],apiStack_80[3]);
    goto LAB_8298f058;
  case 0xbe:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "VariableDim";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0xbf:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "VariableDim";
      goto LAB_8298f5dc;
    }
    goto LAB_8298f5f0;
  case 0xc2:
    uVar19 = fn_829800B0(param_1,0,0);
    goto LAB_8298f058;
  case 0xc3:
    uVar19 = fn_829800B0(param_1,apiStack_80[0],0);
LAB_8298f0ec:
    fn_82980D80(param_1,uVar19);
    goto LAB_8298f0b4;
  case 0xc4:
    uVar19 = fn_829800B0(param_1,apiStack_80[0],apiStack_80[1]);
    fn_82980D80(param_1,uVar19);
    goto LAB_8298f0cc;
  case 0xc5:
switchD_8298eff8_caseD_c5:
    uVar19 = ZEXT48(apiStack_80[0]);
    goto LAB_82990344;
  case 0xc6:
    uVar19 = ZEXT48(apiStack_80[0]);
    if ((uVar19 != 0) && (iVar8 = apiStack_80[0][2], iVar8 != 0)) {
      uVar19 = 0x34;
      iVar6 = *(int *)(iVar8 + 0x18);
      *(int **)(iVar8 + 0x1c) = apiStack_80[1];
      *(undefined4 *)(iVar6 + 0x4c) = 1;
      *(int **)(iVar6 + 0x30) = apiStack_80[2];
      fn_82930318(0x34);
      if ((uVar19 & 0xffffffff) == 0) {
        uVar19 = 0;
      }
      else {
        fn_82932B38((void *)uVar19);
      }
      uVar5 = fn_82980D80(param_1,uVar19);
      *(undefined4 *)(iVar6 + 0x40) = uVar5;
      if ((uVar19 & 0xffffffff) != 0) {
        iVar6 = (int)uVar19;
        *(undefined4 *)(iVar6 + 0x10) = 1;
        uVar19 = 0x50;
        *(uint *)(iVar6 + 0x30) = puVar1[0x1c];
        puVar1[0x1c] = puVar1[0x1c] + 1;
        fn_82930318(0x50);
        if ((uVar19 & 0xffffffff) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = fn_82933088();
        }
        uVar5 = fn_82980D80(param_1,uVar12);
        *(undefined4 *)(iVar6 + 0x18) = uVar5;
      }
      apiStack_80[2] = (int *)0x0;
      apiStack_80[1] = (int *)0x0;
      lVar3 = (ulonglong)*(uint *)(iVar8 + 0x14) + 0x10;
      for (pvVar9 = (void *)puVar1[5]; pvVar9 != (void *)0x0;
          pvVar9 = *(void **)((int)pvVar9 + 0x20)) {
        for (iVar6 = fn_8297F4D8(puVar1,(void *)lVar3,pvVar9); iVar6 != 0;
            iVar6 = *(int *)(iVar6 + 0xc)) {
          iVar17 = *(int *)(iVar6 + 8);
          if (((iVar17 != 0) && (*(int *)(iVar17 + 4) == 6)) &&
             (*(int *)(iVar17 + 0x28) == *(int *)(iVar8 + 0x28))) {
            if (*(int *)(*(int *)(iVar17 + 0x18) + 0x4c) != 0) {
              fn_82980C18(param_1);
            }
            *(undefined4 *)(*(int *)(*(int *)(iVar6 + 8) + 0x18) + 0x4c) = 1;
            goto switchD_8298eff8_caseD_c5;
          }
        }
      }
      goto switchD_8298eff8_caseD_c5;
    }
LAB_82990344:
    apiStack_80[0] = (int *)0x0;
    fn_82980F58(param_1);
    puVar1[8] = 0;
    goto switchD_8298eff8_caseD_fc;
  case 199:
    piVar10 = (int *)0x0;
    piVar11 = apiStack_80[1];
    piVar15 = apiStack_80[2];
    piVar13 = apiStack_80[3];
    goto LAB_829904d0;
  case 200:
    piVar15 = apiStack_80[3];
    piVar13 = apiStack_80[4];
    piVar10 = apiStack_80[0];
LAB_829904d0:
    uVar19 = fn_8298D708(param_1,piVar10,piVar11,piVar15,piVar13);
    fn_82980D80(param_1,uVar19);
    goto LAB_82990270;
  case 0xcc:
    uVar7 = puVar1[9];
    uVar12 = 2;
    goto LAB_8298f14c;
  case 0xd1:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_8298f49c;
    iVar8 = 0x10;
LAB_8298f484:
    fn_82931920((void *)uVar19,iVar8,0,(int)apiStack_80[0]);
LAB_8298f4a0:
    lVar3 = fn_82980D80(param_1,uVar19);
    apiStack_80[0] = (int *)(-(uint)(lVar3 == 0) & (uint)apiStack_80[0]);
    goto LAB_8298f4c0;
  case 0xd2:
    apiStack_80[0][6] = (int)apiStack_80[1];
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[1] = (int *)0x0;
    apiStack_80[0] = (int *)0x0;
    if ((piVar13[4] & 0x70U) == 0) {
      piVar13[4] = piVar13[4] | 0x10;
    }
LAB_8298f4c0:
    fn_82986B98(puVar1,(void *)uVar19);
    goto switchD_8298eff8_caseD_fc;
  case 0xd7:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_82931920((void *)uVar19,0,0,0);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
    *(int **)((int)uVar19 + 0x1c) = apiStack_80[0];
    goto LAB_8298f0b4;
  case 0xd8:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_82931920((void *)uVar19,0,0,0);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 != 0) {
      ((int *)uVar19)[7] = (int)apiStack_80[1];
      apiStack_80[1] = (int *)uVar19;
    }
switchD_8298eff8_caseD_22:
    fn_829844C0(param_1,apiStack_80[0],apiStack_80[1]);
switchD_8298eff8_caseD_2:
    uVar19 = ZEXT48(apiStack_80[0]);
    goto LAB_8298f0b4;
  case 0xd9:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x10;
      goto LAB_8298f314;
    }
    break;
  case 0xda:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x20;
      goto LAB_8298f314;
    }
    break;
  case 0xdb:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x30;
      goto LAB_8298f314;
    }
    break;
  case 0xdc:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x50;
      goto LAB_8298f314;
    }
    break;
  case 0xdd:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x1000;
      goto LAB_8298f314;
    }
    break;
  case 0xde:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x2000;
      goto LAB_8298f314;
    }
    break;
  case 0xdf:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x4000;
      goto LAB_8298f314;
    }
    break;
  case 0xe0:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x8000;
      goto LAB_8298f314;
    }
    break;
  case 0xe1:
    uVar19 = 0x20;
    fn_82930318(0x20);
    if ((uVar19 & 0xffffffff) != 0) {
      iVar8 = 0x10000;
      goto LAB_8298f314;
    }
    break;
  case 0xe7:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_829304E0((void *)uVar19,0,0,0x8202df2c);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 != 0) {
      uVar4 = 0x34;
      fn_82930318(0x34);
      pvVar9 = (void *)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        fn_82930FC0(pvVar9,3,(int)apiStack_80[0],(int)apiStack_80[2],(int)apiStack_80[1],0);
      }
      *(void **)((int)uVar19 + 8) = pvVar9;
      iVar8 = fn_82980D80(param_1);
      if (iVar8 != 0) {
        apiStack_80[0] = (int *)0x0;
        apiStack_80[1] = (int *)0x0;
        apiStack_80[2] = (int *)0x0;
      }
    }
    puVar1[0x17] = puVar1[0x17] + 1;
    goto switchD_8298eff8_caseD_fc;
  case 0xe8:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_829304E0((void *)uVar19,0,0,0x8202df2c);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 != 0) {
      uVar4 = 0x34;
      fn_82930318(0x34);
      pvVar9 = (void *)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        fn_82930FC0(pvVar9,4,(int)apiStack_80[0],(int)apiStack_80[2],(int)apiStack_80[1],0);
      }
      *(void **)((int)uVar19 + 8) = pvVar9;
      iVar8 = fn_82980D80(param_1);
      if (iVar8 != 0) {
        apiStack_80[1] = (int *)0x0;
        apiStack_80[0] = (int *)0x0;
        apiStack_80[2] = (int *)0x0;
        iVar8 = *(int *)((int)uVar19 + 8);
        if ((*(int *)(iVar8 + 0x14) != 0) && (iVar8 = fn_82981050(param_1,iVar8,0), iVar8 < 0)) {
          fn_82980D80(param_1,0);
        }
      }
    }
    puVar1[0x18] = puVar1[0x18] + 1;
    goto switchD_8298eff8_caseD_fc;
  case 0xeb:
    fn_82980DE8(param_1,6,0);
    goto switchD_8298eff8_caseD_4;
  case 0xef:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_829304E0((void *)uVar19,0,0,0x8204f958);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
    uVar4 = 0x34;
    fn_82930318(0x34);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      fn_82930FC0((void *)uVar4,5,(int)apiStack_80[0],(int)apiStack_80[2],(int)apiStack_80[1],0);
    }
    *(int *)((int)uVar19 + 8) = (int)uVar4;
LAB_82990204:
    iVar8 = fn_82980D80(param_1,uVar4);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
    apiStack_80[0] = (int *)0x0;
    goto LAB_829900b4;
  case 0xf2:
    fn_82980DE8(param_1,8,0);
    goto LAB_82990900;
  case 0xf3:
    puVar1[0x15] = 1;
    uVar19 = 0;
    fn_82980F58(param_1);
    if ((puVar1[5] == 0) || (*(int *)(puVar1[5] + 0x10) != 8)) goto switchD_8298eff8_caseD_fc;
LAB_82990900:
    uVar19 = 0;
    puVar1[0x15] = 0;
    goto switchD_8298eff8_caseD_fc;
  case 0xf6:
    goto switchD_8298eff8_caseD_f6;
  case 0xf8:
    uVar19 = fn_829B4D38(param_1,apiStack_80);
    goto LAB_8298f058;
  case 0xf9:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204f91c;
      goto LAB_8298f93c;
    }
switchD_8298eff8_caseD_f6:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      fn_829304E0((void *)uVar19,0,0,0x8204e244);
    }
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
    uVar4 = 0x1c;
    fn_82930318(0x1c);
    pvVar9 = (void *)uVar4;
    if ((uVar4 & 0xffffffff) == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      fn_829337C0(pvVar9,(int)apiStack_80[0],(int)apiStack_80[1],(int)apiStack_80[3]);
    }
    *(void **)((int)uVar19 + 8) = pvVar9;
    iVar8 = fn_82980D80(param_1);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
    apiStack_80[0] = (int *)0x0;
    apiStack_80[1] = (int *)0x0;
    goto LAB_8298f184;
  case 0xfb:
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[0] = (int *)0x0;
    if ((((uVar19 != 0) && (piVar13[1] == 3)) && (piVar13[4] == 3)) && (piVar13[6] == 0)) {
      piVar13[4] = 2;
    }
  case 0xfc:
  case 0xfd:
    goto switchD_8298eff8_caseD_fc;
  case 0x100:
    uVar12 = 3;
    goto LAB_8298ffd4;
  case 0x105:
  case 300:
    iVar8 = fn_82980440((int)puVar1,apiStack_80[0]);
    uVar19 = (ulonglong)iVar8;
    goto switchD_8298eff8_caseD_fc;
  case 0x106:
    piVar13 = (int *)0x0;
    goto LAB_82990a4c;
  case 0x107:
    piVar13 = apiStack_80[0];
LAB_82990a4c:
    uVar19 = fn_82989A78(param_1,piVar13);
    goto switchD_8298eff8_caseD_fc;
  case 0x108:
    uVar19 = fn_8298A040(param_1,0,apiStack_80[0],apiStack_80[1],0);
    goto switchD_8298eff8_caseD_fc;
  case 0x109:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "Stmts";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0x10a:
    uVar7 = fn_82980818((int)puVar1);
    uVar19 = (ulonglong)(int)uVar7;
    goto switchD_8298eff8_caseD_fc;
  case 0x10e:
    uVar19 = fn_82980710(param_1);
    goto switchD_8298eff8_caseD_fc;
  case 0x10f:
    uVar19 = fn_82980500(param_1);
    goto switchD_8298eff8_caseD_fc;
  case 0x110:
    uVar19 = fn_82980608(param_1);
    goto switchD_8298eff8_caseD_fc;
  case 0x112:
  case 0x118:
    uVar19 = fn_8298A040(param_1,0,0,apiStack_80[0],0,apiStack_80[1]);
    goto LAB_8298f0cc;
  case 0x113:
  case 0x119:
    piVar13 = (int *)0x0;
    goto LAB_82990b00;
  case 0x114:
  case 0x11d:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "Stmts";
      goto LAB_8298f5dc;
    }
    goto LAB_8298f5f0;
  case 0x115:
  case 0x11e:
    uVar19 = fn_8298A040(param_1,apiStack_80[0],0,apiStack_80[1],0,apiStack_80[2]);
LAB_829900b4:
    apiStack_80[1] = (int *)0x0;
LAB_8298f128:
    apiStack_80[2] = (int *)0x0;
    goto switchD_8298eff8_caseD_fc;
  case 0x116:
    apiStack_80[1] = apiStack_80[2];
    apiStack_80[2] = apiStack_80[3];
    apiStack_80[3] = apiStack_80[4];
    apiStack_80[4] = apiStack_80[5];
    piVar13 = apiStack_80[0];
LAB_82990b00:
    uVar19 = fn_8298A040(param_1,piVar13,apiStack_80[1],apiStack_80[2],apiStack_80[3],apiStack_80[4]
                        );
    apiStack_80[1] = (int *)0x0;
    apiStack_80[2] = (int *)0x0;
    apiStack_80[3] = (int *)0x0;
    apiStack_80[4] = (int *)0x0;
    goto switchD_8298eff8_caseD_11;
  case 0x11a:
    piVar10 = (int *)0x0;
    goto LAB_82990b78;
  case 0x11b:
    piVar10 = apiStack_80[2];
LAB_82990b78:
    piVar15 = apiStack_80[0];
    piVar11 = apiStack_80[1];
    piVar13 = (int *)0x0;
    goto LAB_82990b84;
  case 0x11c:
    piVar11 = (int *)0x0;
    piVar15 = apiStack_80[0];
    piVar13 = apiStack_80[1];
    goto LAB_82990ba4;
  case 0x11f:
    uVar19 = fn_8298A040(param_1,apiStack_80[0],apiStack_80[2],apiStack_80[3],apiStack_80[4],
                         apiStack_80[5]);
    apiStack_80[2] = (int *)0x0;
    apiStack_80[3] = (int *)0x0;
    apiStack_80[4] = (int *)0x0;
    apiStack_80[5] = (int *)0x0;
switchD_8298eff8_caseD_11:
    fn_82980F58(param_1);
    goto switchD_8298eff8_caseD_fc;
  case 0x120:
    piVar10 = (int *)0x0;
    goto LAB_82990b84;
  case 0x121:
    piVar10 = apiStack_80[3];
LAB_82990b84:
    uVar19 = fn_82989BD8(param_1,piVar13,piVar15,piVar11,piVar10);
    goto switchD_8298eff8_caseD_fc;
  case 0x122:
    piVar15 = apiStack_80[1];
    piVar13 = apiStack_80[2];
    piVar11 = apiStack_80[0];
LAB_82990ba4:
    uVar19 = fn_82989E48(param_1,piVar11,piVar15,piVar13);
    goto switchD_8298eff8_caseD_fc;
  case 0x123:
    uVar19 = fn_82986E98(param_1,apiStack_80[0]);
    goto switchD_8298eff8_caseD_fc;
  case 0x124:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) break;
    fn_829317C0((void *)uVar19,0);
    goto LAB_8298f058;
  case 0x125:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "CaseConditions";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0x126:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "CaseConditions";
      goto LAB_82990c70;
    }
LAB_82990c84:
    uVar19 = 0;
    goto LAB_82990c88;
  case 0x127:
    uVar19 = fn_82980910(param_1,apiStack_80[0],apiStack_80[1]);
    goto switchD_8298eff8_caseD_fc;
  case 0x12a:
    uVar12 = 4;
LAB_8298ffd4:
    uVar7 = 0;
LAB_8298f14c:
    uVar19 = 0;
    fn_82980DE8(param_1,uVar12,uVar7);
    goto switchD_8298eff8_caseD_fc;
  case 0x132:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "DwordExpr";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0x133:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "DwordExpr";
      goto LAB_8298f5dc;
    }
LAB_8298f5f0:
    uVar19 = 0;
LAB_8298f5f4:
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 != 0) {
LAB_8298f0cc:
      apiStack_80[0] = (int *)0x0;
LAB_8298f0d0:
      apiStack_80[1] = (int *)0x0;
    }
    goto switchD_8298eff8_caseD_fc;
  case 0x139:
    uVar19 = 0x50;
    fn_82930318(0x50);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = fn_82933088();
    }
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = 0x28;
      fn_82930318(0x28);
      pvVar9 = (void *)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        fn_82931D88(pvVar9,0,0,0,1,1,0x200);
      }
      *(void **)((int)uVar19 + 0x10) = pvVar9;
      if (pvVar9 != (void *)0x0) {
        uVar4 = 0x40;
        fn_82930318(0x40);
        if ((uVar4 & 0xffffffff) != 0) goto LAB_82990e50;
LAB_82990e60:
        iVar8 = 0;
LAB_82990e64:
        iVar6 = (int)uVar19;
        *(int *)(iVar6 + 0x20) = iVar8;
        if (iVar8 != 0) {
          uVar4 = 0x14;
          fn_82930318(0x14);
          if ((uVar4 & 0xffffffff) == 0) {
            uVar4 = 0;
          }
          else {
            fn_829304E0((void *)uVar4,*(uint *)(iVar6 + 0x20),0,0x8204e390);
          }
          if ((uVar4 & 0xffffffff) != 0) {
            *(int *)(iVar6 + 0x20) = (int)uVar4;
            fn_82983380(param_1,uVar19);
            goto LAB_8298f058;
          }
        }
      }
    }
    goto LAB_82990d3c;
  case 0x13a:
    uVar19 = 0x50;
    fn_82930318(0x50);
    if ((uVar19 & 0xffffffff) == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = fn_82933088();
    }
    if ((uVar19 & 0xffffffff) != 0) {
      uVar4 = 0x28;
      fn_82930318(0x28);
      pvVar9 = (void *)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        fn_82931D88(pvVar9,0,0,0,1,1,0x200);
      }
      *(void **)((int)uVar19 + 0x10) = pvVar9;
      if (pvVar9 != (void *)0x0) {
        uVar4 = 0x40;
        fn_82930318(0x40);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_82990e60;
LAB_82990e50:
        iVar8 = fn_829334D8();
        goto LAB_82990e64;
      }
    }
LAB_82990d3c:
    uVar19 = 0;
    goto LAB_8298f058;
  case 0x13b:
  case 0x13c:
    uVar19 = fn_82985288(param_1,apiStack_80[0]);
    goto LAB_8298f058;
  case 0x13d:
    uVar19 = fn_82985350(param_1,apiStack_80[0]);
    goto LAB_8298f058;
  case 0x13e:
    uVar19 = fn_82988378(param_1,apiStack_80[0],0);
    goto LAB_8298f058;
  case 0x13f:
    uVar19 = fn_829854A0(param_1,param_1 + 0x28);
    goto LAB_8298f058;
  case 0x141:
  case 0x142:
    uVar12 = 1;
    goto LAB_82990ef0;
  case 0x143:
    uVar19 = fn_8298DDE0(param_1,apiStack_80[0],apiStack_80[1],0);
    goto LAB_8298f058;
  case 0x144:
    uVar19 = fn_82981D78(param_1,apiStack_80[0]);
    uVar4 = uVar19;
    goto LAB_8298f0b0;
  case 0x145:
    iVar8 = fn_829B4C18(puVar1,apiStack_80[0],auStack_b0);
    if (iVar8 < 0) goto switchD_8298eff8_caseD_fc;
    uVar19 = 0x40;
    fn_82930318(0x40);
    if ((uVar19 & 0xffffffff) == 0) break;
    uVar19 = fn_829334D8();
    goto LAB_8298f058;
  case 0x146:
    iVar8 = fn_829B4C18(puVar1,apiStack_80[1],auStack_b0);
    if (-1 < iVar8) {
      apiStack_80[0][6] = auStack_b0[0] | apiStack_80[0][6];
      uVar19 = ZEXT48(apiStack_80[0]);
    }
    goto switchD_8298eff8_caseD_fc;
  case 0x149:
    piVar13 = apiStack_80[1];
    goto LAB_82990fac;
  case 0x14a:
  case 0x14b:
    piVar13 = apiStack_80[0];
LAB_82990fac:
    uVar19 = fn_82985CA0(param_1,piVar13);
    goto switchD_8298eff8_caseD_fc;
  case 0x14c:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204f8c8;
      goto LAB_8298f93c;
    }
  case 0x14d:
    uVar12 = 0;
LAB_82990fdc:
    iVar8 = 0;
    piVar15 = apiStack_80[1];
    piVar13 = apiStack_80[2];
LAB_82990fe8:
    uVar19 = fn_8298EA48(param_1,apiStack_80[0],piVar15,piVar13,iVar8,uVar12);
    goto switchD_8298eff8_caseD_fc;
  case 0x14e:
    uVar12 = 0;
    iVar8 = apiStack_80[1][6];
    piVar15 = apiStack_80[2];
    piVar13 = apiStack_80[3];
    goto LAB_82990fe8;
  case 0x14f:
    if ((*puVar1 & 0x800) != 0) {
      uVar12 = 0xffffffff8204f888;
      goto LAB_8298f93c;
    }
    uVar19 = fn_82985E60(param_1,apiStack_80[0]);
    goto LAB_8298f058;
  case 0x150:
    uVar12 = 1;
    goto LAB_82990fdc;
  case 0x151:
    uVar19 = fn_82985FA0(param_1,apiStack_80[0]);
    goto LAB_8298f058;
  case 0x155:
    uVar19 = fn_82988EF0(param_1,apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f058;
  case 0x156:
    uVar19 = fn_82985718(param_1,apiStack_80[0],apiStack_80[1]);
    goto LAB_8298f058;
  case 0x157:
    uVar12 = 0x2d;
    goto LAB_8299107c;
  case 0x158:
    uVar12 = 0x2e;
    goto LAB_8299107c;
  case 0x159:
    uVar19 = fn_8298E430(param_1,apiStack_80[0],apiStack_80[1],apiStack_80[2]);
    goto LAB_8298f058;
  case 0x15b:
    uVar12 = 2;
    goto LAB_8299107c;
  case 0x15c:
    uVar12 = 3;
    goto LAB_8299107c;
  case 0x15d:
    uVar12 = 4;
    goto LAB_8299107c;
  case 0x15e:
    uVar12 = 5;
    goto LAB_8299107c;
  case 0x15f:
    uVar12 = 6;
    goto LAB_8299107c;
  case 0x160:
    uVar12 = 7;
LAB_8299107c:
    piVar15 = (int *)0x0;
    goto LAB_82991080;
  case 0x162:
    uVar12 = 0;
LAB_82990ef0:
    uVar19 = fn_829885C0(param_1,apiStack_80[0],apiStack_80[1],uVar12,1);
    goto LAB_8298f058;
  case 0x164:
    uVar12 = 8;
    goto LAB_82991080;
  case 0x165:
    uVar12 = 9;
    goto LAB_82991080;
  case 0x166:
    uVar12 = 10;
    goto LAB_82991080;
  case 0x168:
    uVar12 = 0xb;
    goto LAB_82991080;
  case 0x169:
    uVar12 = 0xc;
    goto LAB_82991080;
  case 0x16b:
    uVar12 = 0xd;
    goto LAB_82991080;
  case 0x16c:
    uVar12 = 0xe;
    goto LAB_82991080;
  case 0x16e:
    uVar12 = 0xf;
    goto LAB_82991080;
  case 0x16f:
    uVar12 = 0x10;
    goto LAB_82991080;
  case 0x170:
    uVar12 = 0x11;
    goto LAB_82991080;
  case 0x171:
    uVar12 = 0x12;
    goto LAB_82991080;
  case 0x173:
    uVar12 = 0x13;
    goto LAB_82991080;
  case 0x174:
    uVar12 = 0x14;
    goto LAB_82991080;
  case 0x176:
    uVar12 = 0x15;
    goto LAB_82991080;
  case 0x178:
    uVar12 = 0x16;
    goto LAB_82991080;
  case 0x17a:
    uVar12 = 0x17;
    goto LAB_82991080;
  case 0x17c:
    uVar12 = 0x18;
    goto LAB_82991080;
  case 0x17e:
    uVar12 = 0x19;
    goto LAB_82991080;
  case 0x180:
    uVar12 = 0x1b;
    goto LAB_82991080;
  case 0x181:
    uVar12 = 0x23;
    goto LAB_82991080;
  case 0x182:
    uVar12 = 0x24;
    goto LAB_82991080;
  case 0x183:
    uVar12 = 0x25;
    goto LAB_82991080;
  case 0x184:
    uVar12 = 0x26;
    goto LAB_82991080;
  case 0x185:
    uVar12 = 0x27;
    goto LAB_82991080;
  case 0x186:
    uVar12 = 0x28;
    goto LAB_82991080;
  case 0x187:
    uVar12 = 0x29;
    goto LAB_82991080;
  case 0x188:
    uVar12 = 0x2a;
    goto LAB_82991080;
  case 0x189:
    uVar12 = 0x2b;
    goto LAB_82991080;
  case 0x18a:
    uVar12 = 0x2c;
LAB_82991080:
    uVar16 = 1;
    piVar13 = apiStack_80[0];
LAB_82991088:
    uVar19 = fn_829891B8(param_1,uVar12,piVar13,piVar15,uVar16,0);
    goto LAB_8298f058;
  case 0x18c:
    uVar19 = fn_829888D8(param_1,apiStack_80[0],apiStack_80[1],apiStack_80[2]);
    goto LAB_8298f058;
  case 0x18d:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "Arguments";
      goto LAB_8298f5b4;
    }
    goto LAB_8298f09c;
  case 0x18e:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) == 0) goto LAB_82990c84;
    pcVar14 = "Arguments";
LAB_82990c70:
    fn_829304E0((void *)uVar19,(uint)apiStack_80[1],0,(uint)pcVar14);
LAB_82990c88:
    iVar8 = fn_82980D80(param_1,uVar19);
    if (iVar8 == 0) goto switchD_8298eff8_caseD_fc;
LAB_8298f0c0:
    uVar19 = fn_82930478(apiStack_80[0],uVar19);
    goto LAB_8298f0cc;
  case 0x191:
    uVar19 = 0x14;
    fn_82930318(0x14);
    if ((uVar19 & 0xffffffff) != 0) {
      pcVar14 = "Value";
      goto LAB_8298f5b4;
    }
LAB_8298f09c:
    uVar19 = 0;
LAB_8298f0a0:
    uVar4 = fn_82980D80(param_1,uVar19);
    uVar4 = uVar4 & 0xffffffff;
LAB_8298f0b0:
    if (uVar4 != 0) {
LAB_8298f0b4:
      apiStack_80[0] = (int *)0x0;
    }
    goto switchD_8298eff8_caseD_fc;
  case 0x198:
    if ((puVar1[5] != 0) && (*(int *)(puVar1[5] + 0x10) == 8)) {
      piVar13 = apiStack_80[1];
      if (apiStack_80[1] == (int *)0x0) {
        piVar13 = apiStack_80[0];
      }
      fn_82980C90(param_1,piVar13 + 0xc,0xc09,0xffffffff8204f830);
    }
    uVar16 = 0;
    uVar12 = 1;
    piVar13 = apiStack_80[1];
    piVar15 = apiStack_80[0];
    goto LAB_82991088;
  case 0x19a:
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[0] = (int *)0x0;
    piVar13[6] = -piVar13[6];
    goto switchD_8298eff8_caseD_fc;
  case 0x19c:
    uVar19 = ZEXT48(apiStack_80[0]);
    apiStack_80[0] = (int *)0x0;
    *(double *)(piVar13 + 6) = -*(double *)(piVar13 + 6);
    goto switchD_8298eff8_caseD_fc;
  case 0x19e:
    uVar19 = fn_82983408(param_1,apiStack_80[0],apiStack_80[1]);
    goto switchD_8298eff8_caseD_fc;
  case 0x1a0:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a9:
  case 0x1aa:
  case 0x1ab:
  case 0x1ac:
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b2:
  case 0x1b3:
  case 0x1b4:
    uVar19 = 0x30;
    fn_82930318(0x30);
    if ((uVar19 & 0xffffffff) == 0) break;
    fn_82930940((void *)uVar19,puVar1 + 10);
    goto LAB_8298f058;
  case 0x1a4:
  case 0x1a5:
    uVar19 = ZEXT48(apiStack_80[0]);
    puVar2 = (uint *)(apiStack_80[0] + 6);
    apiStack_80[0] = (int *)0x0;
    puVar1[9] = *puVar2;
    goto switchD_8298eff8_caseD_fc;
  case 0x1b1:
    uVar19 = fn_82983550(param_1,apiStack_80[0],apiStack_80[1]);
    goto switchD_8298eff8_caseD_fc;
  case 0x1b5:
    fn_828F5D48((void *)puVar1[1],1);
    fn_828F8E78((void *)puVar1[1]);
switchD_8298eff8_caseD_4:
    uVar19 = 0;
    goto switchD_8298eff8_caseD_fc;
  case 0x1b6:
    uVar12 = 0;
    goto LAB_829913b0;
  case 0x1b7:
    uVar12 = 1;
LAB_829913b0:
    uVar19 = fn_8298ED10(param_1,uVar12);
    goto switchD_8298eff8_caseD_fc;
  }
  uVar19 = 0;
LAB_8298f058:
  fn_82980D80(param_1,uVar19);
switchD_8298eff8_caseD_fc:
  if (puVar1[0x13] == 0) {
    uVar7 = puVar1[3];
    if (uVar7 == 0) {
      uVar4 = 0x14;
      fn_82930318(0x14);
      if ((uVar4 & 0xffffffff) == 0) {
        uVar4 = 0;
      }
      else {
        fn_829304E0((void *)uVar4,(uint)uVar19,puVar1[2],0x820295d0);
      }
      uVar7 = (uint)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        uVar12 = 0xffffffff820295b0;
LAB_8298f004:
        fn_82980D00(param_1,0,0,uVar12);
        return;
      }
    }
    else {
      puVar1[3] = *(uint *)(uVar7 + 0xc);
      *(uint *)(uVar7 + 8) = (uint)uVar19;
      *(uint *)(uVar7 + 0xc) = puVar1[2];
    }
    puVar1[2] = uVar7;
  }
  return;
}
