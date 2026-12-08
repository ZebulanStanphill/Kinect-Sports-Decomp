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

extern int __0__basic_istringstream_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z();
extern int fn_82230218();
extern int fn_82230300();
extern int fn_82230360();
extern int fn_822F8B30();
extern void fn_8240A810();
extern unsigned int fn_82536D88();
extern int fn_82828C08();

/* WARNING: Inlined function: __savegprlr_27 */

bool fn_82827C38(char *param_1,uint *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_120 [16];
  undefined4 *****apppppuStack_110 [4];
  int iStack_100;
  uint uStack_fc;
  undefined1 auStack_f0 [32];
  int aiStack_d0 [3];
  uint uStack_c4;
  undefined1 auStack_c0 [144];
  
  __0__basic_istringstream_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z(aiStack_d0,1,1);
  fn_82230300(apppppuStack_110,0,0);
  *param_3 = 0xffffffff;
  *param_2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  fn_82230360(apppppuStack_110,param_1,pcVar3 + (-1 - (int)param_1));
  if (iStack_100 != 0) {
    if (uStack_fc < 0x10) {
      apppppuStack_110[0] = apppppuStack_110;
    }
    if (*(char *)((int)apppppuStack_110[0] + iStack_100 + -1) == ')') {
      auStack_120[0] = 0x28;
      uVar2 = fn_82536D88(apppppuStack_110,auStack_120,0xffffffff,1);
      if (uVar2 != 0xffffffff) {
        *param_2 = uVar2;
        fn_82230300(auStack_f0,0,0);
        fn_82230218(auStack_f0,apppppuStack_110,uVar2 + 1,(iStack_100 - uVar2) + -2);
        fn_8240A810(auStack_c0,auStack_f0);
        fn_82230300(auStack_f0,1,0);
        fn_822F8B30(aiStack_d0,param_3);
        uVar2 = *(uint *)((int)&uStack_c4 + *(int *)(aiStack_d0[0] + 4));
        fn_82230300(apppppuStack_110,1,0);
        fn_82828C08(aiStack_d0);
        return (uVar2 & 6) == 0;
      }
    }
  }
  fn_82230300(apppppuStack_110,1,0);
  fn_82828C08(aiStack_d0);
  return false;
}
