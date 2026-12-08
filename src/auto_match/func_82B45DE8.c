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

extern unsigned int DAT_83223df8;
extern unsigned int DAT_83223dfc;
extern unsigned int DAT_83223dfe;
extern int fn_82F6DCE0();
extern unsigned int lbl_820D8524;
extern unsigned int lbl_820D8530;
extern unsigned int lbl_83223DF4;

undefined8 fn_82B45DE8(undefined8 param_1,ulonglong param_2)

{
  char *pcVar1;
  dword *pdVar2;
  word wVar4;
  char *pcVar3;
  longlong lVar5;
  
  if ((param_2 & 0xffffffff) < 0x40) {
    lVar5 = 0;
  }
  else {
    if ((param_2 & 0xffffffff) < 0x140) {
      lVar5 = 0x40;
      wVar4 = 0x6300;
      goto LAB_82b45e14;
    }
    if ((param_2 & 0xffffffff) < 0x160) {
      lVar5 = 0x140;
      wVar4 = 0x6900;
      goto LAB_82b45e14;
    }
    if ((param_2 & 0xffffffff) < 0x260) {
      lVar5 = 0x160;
      wVar4 = 0x6200;
      goto LAB_82b45e14;
    }
    if (0x26f < (param_2 & 0xffffffff)) {
      if ((param_2 & 0xffffffff) < 0x2b0) {
        lVar5 = 0x270;
        wVar4 = 0x6f00;
      }
      else {
        if (0x2cf < (param_2 & 0xffffffff)) {
          if ((param_2 & 0xffffffff) < 0x2d1) {
            wVar4 = 0x6100;
          }
          else {
            if (0x2d1 < (param_2 & 0xffffffff)) {
              if ((param_2 & 0xffffffff) < 0x2d3) {
                lbl_83223DF4 = 0x6c6f6400;
                return 0xffffffff83223df4;
              }
              if ((param_2 & 0xffffffff) < 0x2d4) {
                DAT_83223df8 = DAT_83223df8 & 0xffffff;
                lbl_83223DF4 = 0x70726576;
                return 0xffffffff83223df4;
              }
              if ((param_2 & 0xffffffff) < 0x2d5) {
                pdVar2 = &lbl_820D8530;
              }
              else {
                if (0x2d5 < (param_2 & 0xffffffff)) {
                  if ((param_2 & 0xffffffff) < 0x2d7) {
                    lbl_83223DF4 = 0x76666574;
                    DAT_83223df8 = 0x63686675;
                    DAT_83223dfc = 0x6c6c;
                    DAT_83223dfe = 0;
                    return 0xffffffff83223df4;
                  }
                  return 0xffffffff82007640;
                }
                pdVar2 = &lbl_820D8524;
              }
              lbl_83223DF4 = 0x67726164;
              DAT_83223df8 = pdVar2[1];
              DAT_83223dfc = *(undefined2 *)(pdVar2 + 2);
              return 0xffffffff83223df4;
            }
            wVar4 = 0x7000;
          }
          lbl_83223DF4 = CONCAT22(wVar4,(*((unsigned short *)(&(lbl_83223DF4)) + 1)));
          return 0xffffffff83223df4;
        }
        lVar5 = 0x2b0;
        wVar4 = 0x7300;
      }
      goto LAB_82b45e14;
    }
    lVar5 = 0x260;
  }
  wVar4 = 0x7200;
LAB_82b45e14:
  lbl_83223DF4 = CONCAT22(wVar4,(*((unsigned short *)(&(lbl_83223DF4)) + 1)));
  pcVar1 = (char *)&lbl_83223DF4;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  fn_82F6DCE0(pcVar3,0xf - (int)(pcVar3 + 0x7cddc20c),0xffffffff821c7f34,param_2 - lVar5);
  return 0xffffffff83223df4;
}
