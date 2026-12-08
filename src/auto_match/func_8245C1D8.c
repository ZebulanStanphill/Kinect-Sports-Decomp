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
extern unsigned __int64 fn_8223B688();
extern int fn_82459A68();
extern void fn_82459C60();
extern void fn_82459CD0();
extern void fn_82459D88();
extern int fn_82459E38();
extern int fn_8245A098();
extern void fn_8245A260();
extern void fn_8245A358();
extern int fn_8245BF00();
extern void fn_8245BFF0();
extern void fn_8245CB70();
extern void fn_8245CBE0();
extern float fn_82522FF0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8245C1D8(longlong param_1)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  longlong lVar8;
  float fVar9;
  
  uVar3 = ZEXT48(&stack0x00000000);
  pvVar2 = (void *)param_1;
  iVar1 = *(int *)((int)pvVar2 + 0xc4);
  lVar8 = param_1 + 0x40;
  pvVar4 = (void *)lVar8;
  if (iVar1 == 2) {
    fn_82459CD0(pvVar4);
  }
  else if (iVar1 == 3) {
    fn_82459D88(pvVar4);
  }
  else if (iVar1 == 4) {
    fn_8245A358((int)pvVar4,*(void **)((int)pvVar2 + 0xd8),(void *)((int)pvVar2 + 200),
                (void *)((int)pvVar2 + 0xcc));
    if (*(int *)((int)pvVar2 + 200) < 1) {
      fVar9 = fn_82522FF0();
      *(double *)((int)pvVar2 + 0x128) = (double)fVar9;
      uVar6 = 5;
    }
    else {
      fVar9 = fn_82522FF0();
      if ((double)fVar9 - *(double *)((int)pvVar2 + 0x50) <= *(double *)((int)pvVar2 + 0x58))
      goto LAB_8245c2ac;
      uVar6 = 0xe;
    }
    *(undefined4 *)((int)pvVar2 + 0xc4) = uVar6;
  }
  else if (iVar1 == 5) {
    fn_82459E38(lVar8);
  }
  else if (iVar1 == 6) {
    fn_8245A098(lVar8);
  }
  else if (iVar1 == 7) {
    fn_8245A260((int)pvVar4);
  }
LAB_8245c2ac:
  iVar1 = *(int *)((int)pvVar2 + 0xc4);
  uVar5 = 0;
  if (iVar1 < 9) {
LAB_8245c334:
    if (iVar1 == 0) {
      fn_8223B688(uVar3 - 0xa0,param_1 + 0x5dc);
      fn_8223B688(uVar3 - 0x84,param_1 + 0x5f8);
      memcpy(uVar3 - 100,param_1 + 0x618,0x20);
      fn_82459A68(lVar8,uVar3 - 0xa0,*(undefined4 *)((int)pvVar2 + 0x6a0));
    }
    else {
      if (iVar1 == 8) {
        fn_8245BF00(param_1);
        return;
      }
      if (iVar1 == 10) {
        if (*(int *)((int)pvVar2 + 0x698) == 5) {
          cVar7 = *(char *)((int)pvVar2 + 0x696);
        }
        else {
          cVar7 = '\0';
        }
        if (cVar7 == '\x01') {
          *(uint *)((int)pvVar2 + 0x580) = uVar5;
          if (*(int *)((int)pvVar2 + 0x578) == 0) {
            RtlEnterCriticalSection(param_1);
            (**(code **)(**(int **)((int)pvVar2 + 0x570) + 0x28))
                      (*(int **)((int)pvVar2 + 0x570),*(undefined4 *)((int)pvVar2 + 0x71c),uVar5);
            *(undefined4 *)((int)pvVar2 + 0x6b0) = 0;
            RtlLeaveCriticalSection(param_1);
          }
          else {
            *(undefined4 *)((int)pvVar2 + 0x578) = 0;
            *(undefined4 *)((int)pvVar2 + 0x57c) = 0;
          }
          *(undefined4 *)((int)pvVar2 + 0xc4) = 0;
          *(undefined4 *)((int)pvVar2 + 200) = 0;
          *(undefined4 *)((int)pvVar2 + 0xd8) = 0;
          *(undefined4 *)((int)pvVar2 + 0xcc) = 0;
          fn_82459C60((int)pvVar4);
          return;
        }
        if (cVar7 == '\x02') {
          uVar5 = 0xe;
        }
        else if (cVar7 == '\x03') {
          uVar5 = 0xf;
        }
        else if (cVar7 == '\x04') {
          uVar5 = 0x10;
        }
        else {
          uVar5 = 8;
        }
        goto LAB_8245c53c;
      }
      if (iVar1 == 0xd) {
LAB_8245c354:
        fVar9 = fn_82522FF0();
        *(double *)((int)pvVar2 + 0x688) = (double)fVar9;
        *(undefined4 *)((int)pvVar2 + 0xc4) = 0;
        *(undefined4 *)((int)pvVar2 + 200) = 0;
        *(undefined4 *)((int)pvVar2 + 0xd8) = 0;
        *(undefined4 *)((int)pvVar2 + 0xcc) = 0;
        fn_82459C60((int)pvVar4);
        fn_8245CBE0(pvVar2);
        goto LAB_8245c4a4;
      }
    }
    if (iVar1 < 0xb) {
      return;
    }
  }
  else {
    if (iVar1 < 0xb) {
      uVar5 = 0xb;
      goto LAB_8245c334;
    }
    if (iVar1 == 0xc) {
      uVar5 = 3;
      goto LAB_8245c334;
    }
    if (iVar1 == 0xd) {
      uVar5 = 4;
      goto LAB_8245c354;
    }
    if (iVar1 == 0xe) {
      uVar5 = 0xd;
    }
    else if (iVar1 == 0xf) {
      uVar5 = 5;
    }
    else if (iVar1 == 0x10) {
      uVar5 = 6;
    }
    else {
      if (iVar1 != 0x11) {
        uVar5 = 0;
        goto LAB_8245c334;
      }
      uVar5 = 7;
    }
  }
LAB_8245c4a4:
  if (*(int *)((int)pvVar2 + 0x6b4) != 0) {
    if ((iVar1 == 0xc) || (iVar1 == 0xd)) {
      RtlEnterCriticalSection(param_1);
      *(undefined4 *)((int)pvVar2 + 0x6a4) = 0;
      *(undefined4 *)((int)pvVar2 + 0xc4) = 0;
      *(undefined4 *)((int)pvVar2 + 200) = 0;
      *(undefined4 *)((int)pvVar2 + 0xd8) = 0;
      *(undefined4 *)((int)pvVar2 + 0xcc) = 0;
      fn_82459C60((int)pvVar4);
      fn_8245CBE0(pvVar2);
      *(undefined4 *)((int)pvVar2 + 0x6a8) = 0;
      RtlLeaveCriticalSection(param_1);
    }
    else if (((iVar1 == 0x11) || (iVar1 == 0xe)) ||
            (*(int *)((int)pvVar2 + 0x6ac) <= *(int *)((int)pvVar2 + 0x6a8))) {
      fn_8245CB70((int)pvVar2,1);
    }
    else {
      *(int *)((int)pvVar2 + 0x6a8) = *(int *)((int)pvVar2 + 0x6a8) + 1;
    }
  }
LAB_8245c53c:
  fn_8245BFF0(pvVar2,uVar5);
  return;
}
