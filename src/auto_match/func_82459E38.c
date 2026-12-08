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

extern int _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAA_AV___String_iterator_DU__char_traits_D_std__V__allocator_D_2__2_V___String_const_iterator_DU__char_traits_D_std__V__allocator_D_2__2_D_Z();
extern int fn_82230218();
extern int fn_82230300();
extern unsigned int fn_822C1928();
extern void fn_822DB718();
extern void fn_822DD1B8();
extern void fn_82459C60();
extern float fn_82522FF0();
extern int fn_82CE08F0();
extern int fn_82CE0A20();
extern int fn_82CE0BB0();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Removing unreachable block (ram,0x82459fb8) */

void fn_82459E38(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  lVar6 = 0;
  iStack_6c = 0;
  iVar2 = fn_82CE08F0(*(undefined4 *)(param_1 + 0x20),0x4004667f,&iStack_6c);
  if ((iVar2 == 0) && (iStack_6c != 0)) {
    iVar2 = fn_82CE0A20(*(undefined4 *)(param_1 + 0x20),auStack_70,1,0);
    if (iVar2 != -1) {
      puVar7 = (undefined4 *)(param_1 + 0xb0);
      do {
        puVar4 = puVar7;
        if (*(uint *)(param_1 + 0xc4) >= 0x10) {
          puVar4 = (undefined4 *)*puVar7;
        }
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAA_AV___String_iterator_DU__char_traits_D_std__V__allocator_D_2__2_V___String_const_iterator_DU__char_traits_D_std__V__allocator_D_2__2_D_Z
                  (auStack_68,puVar7,*(int *)(param_1 + 0xc0) + (int)puVar4,auStack_70[0]);
        iVar2 = *(int *)(param_1 + 0xc0);
        if (iVar2 >= 4) {
          uVar3 = *(uint *)(param_1 + 0xc4);
          puVar4 = puVar7;
          if (uVar3 >= 0x10) {
            puVar4 = (undefined4 *)*puVar7;
          }
          if (*(char *)((int)puVar4 + iVar2 + -4) == '\r') {
            puVar4 = puVar7;
            if (uVar3 >= 0x10) {
              puVar4 = (undefined4 *)*puVar7;
            }
            if (*(char *)((int)puVar4 + iVar2 + -3) == '\n') {
              puVar4 = puVar7;
              if (uVar3 >= 0x10) {
                puVar4 = (undefined4 *)*puVar7;
              }
              if (*(char *)((int)puVar4 + iVar2 + -2) == '\r') {
                puVar4 = puVar7;
                if (uVar3 >= 0x10) {
                  puVar4 = (undefined4 *)*puVar7;
                }
                if (*(char *)((int)puVar4 + iVar2 + -1) == '\n') {
                  pvVar1 = *(void **)(param_1 + 0xcc);
                  if (pvVar1 != *(void **)(param_1 + 0xd0)) {
                    fn_822DB718(pvVar1,*(void **)(param_1 + 0xd0));
                    *(void **)(param_1 + 0xd0) = pvVar1;
                  }
                  while( true ) {
                    uVar3 = fn_822C1928(puVar7,"\r\n",(uint)lVar6,2);
                    if (uVar3 == 0xffffffff) break;
                    fn_82230300(auStack_60,0,0);
                    fn_82230218(auStack_60,puVar7,lVar6,(longlong)(int)uVar3);
                    fn_822DD1B8((void *)(param_1 + 0xcc),auStack_60);
                    fn_82230300(auStack_60,1,0);
                    lVar6 = (longlong)(int)uVar3 + 2;
                  }
                  uVar5 = 6;
                  goto LAB_8245a08c;
                }
              }
            }
          }
        }
        iVar2 = fn_82CE0A20(*(undefined4 *)(param_1 + 0x20),auStack_70,1,0);
      } while (iVar2 != -1);
    }
    iVar2 = fn_82CE0BB0();
    if (iVar2 == 0x2733) {
      return;
    }
    uVar5 = 0x10;
  }
  else {
    fVar8 = fn_82522FF0();
    if ((double)fVar8 - *(double *)(param_1 + 0xe8) <= *(double *)(param_1 + 0xe0)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    fn_82459C60(param_1);
    uVar5 = 0x11;
  }
LAB_8245a08c:
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  return;
}
