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

extern float fn_8306E828();
extern float fn_8306E888();
extern void fn_8306F598();
extern void fn_8306F768();
extern void fn_83075D30();
extern void fn_83075D80();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8306F850(double param_1,void *param_2,void *param_3,undefined8 param_4,void *param_5)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  double dVar4;
  float fVar5;
  undefined1 in_stack_ffffff58 [16];
  undefined1 auStack_60 [4];
  float fStack_5c;
  undefined1 auStack_50 [4];
  float fStack_4c;
  
  if (*(int *)((int)param_2 + 0xd24) != 0) {
    pvVar3 = param_5;
    fn_83075D30(auStack_50,param_3,0xe);
    fn_83075D30(auStack_60,param_3,0x12);
    if (*(int *)((int)param_5 + 0xc) != 0) {
      fn_8306F598(param_2,param_3,0xe,(float)param_1,pvVar3,(char)param_2 + ' ');
      fn_8306F598(param_2,param_3,0x12,(float)param_1,pvVar3,(char)param_2 + '0');
    }
    if ((*(char *)((int)param_2 + 0xa94) == '\0') || (*(char *)((int)param_2 + 0xba4) == '\0')) {
      fn_83075D30(auStack_50,param_3,0xe);
      fn_83075D30(auStack_60,param_3,0x12);
      if (*(char *)((int)param_2 + 0xa94) == '\0') {
        if ((*(char *)((int)param_2 + 0xba4) == '\0') || (fStack_5c <= fStack_4c))
        goto LAB_8306fa28;
        fStack_4c = fStack_5c;
        iVar2 = 0xe;
      }
      else {
        if (fStack_4c <= fStack_5c) goto LAB_8306fa28;
        iVar2 = 0x12;
      }
      fStack_5c = fStack_4c;
      fn_83075D80(param_3,iVar2,in_stack_ffffff58);
    }
    else {
      dVar4 = (double)(0.047 / *(float *)((int)param_2 + 0xd20));
      fVar5 = fn_8306E888(*(float *)((int)param_2 + 0xa74) - *(float *)((int)param_2 + 0xb84));
      if ((double)fVar5 < dVar4) {
        fVar5 = *(float *)((int)param_2 + 0xa74);
        fVar1 = *(float *)((int)param_2 + 0xb84);
        if (fVar1 <= fVar5) {
          fVar5 = fn_8306E828(fVar5,fVar1,(float)(param_1 * 0.20000000298023224));
          *(float *)((int)param_2 + 0xa74) = fVar5;
        }
        else {
          fVar5 = fn_8306E828(fVar1,fVar5,(float)(param_1 * 0.20000000298023224));
          *(float *)((int)param_2 + 0xb84) = fVar5;
        }
      }
    }
  }
LAB_8306fa28:
  dVar4 = -1.0;
  if (*(float *)((int)param_2 + 0xb00) <= -1.0) {
    fn_8306F768(param_3,0xd,0xc,(void *)((int)param_2 + 0xaa0),(void *)((int)param_2 + 0xb04),
                (void *)((int)param_2 + 0xb10),(float)param_1);
    fn_8306F768(param_3,0xe,0xd,(void *)((int)param_2 + 0xab0),(void *)((int)param_2 + 0xb08),
                (void *)((int)param_2 + 0xb14),(float)param_1);
    fn_8306F768(param_3,0xf,0xe,(void *)((int)param_2 + 0xac0),(void *)((int)param_2 + 0xb0c),
                (void *)((int)param_2 + 0xb18),(float)param_1);
  }
  if ((double)*(float *)((int)param_2 + 0xc10) <= dVar4) {
    fn_8306F768(param_3,0x11,0x10,(void *)((int)param_2 + 0xbb0),(void *)((int)param_2 + 0xc14),
                (void *)((int)param_2 + 0xc20),(float)param_1);
    fn_8306F768(param_3,0x12,0x11,(void *)((int)param_2 + 0xbc0),(void *)((int)param_2 + 0xc18),
                (void *)((int)param_2 + 0xc24),(float)param_1);
    fn_8306F768(param_3,0x13,0x12,(void *)((int)param_2 + 0xbd0),(void *)((int)param_2 + 0xc1c),
                (void *)((int)param_2 + 0xc28),(float)param_1);
  }
  return;
}
