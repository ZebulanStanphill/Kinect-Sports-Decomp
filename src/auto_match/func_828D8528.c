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

extern int __Buy___vector_UElement_828D5420__V__allocator_UElement_828D5420___std___std__IAA_NI_Z();
extern unsigned int * fn_828D8190();
extern unsigned int lbl_82026D70;

/* WARNING: Inlined function: __savegprlr_22 */

undefined4 * fn_828D8528(int *param_1,int *param_2,undefined4 *param_3)

{
  char cVar2;
  void *pvVar1;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 4;
    piVar5 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = &lbl_82026D70;
        puVar4[-3] = piVar5[-3];
        puVar4[-2] = piVar5[-2];
        puVar4[-1] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        cVar2 = __Buy___vector_UElement_828D5420__V__allocator_UElement_828D5420___std___std__IAA_NI_Z
                          (puVar4 + -1,(*piVar5 - piVar5[-1]) / 0x1c);
        if (cVar2 != '\0') {
          pvVar1 = fn_828D8190((void *)piVar5[-1],(void *)*piVar5,(void *)puVar4[-1]);
          *puVar4 = pvVar1;
        }
      }
      param_3 = param_3 + 7;
      piVar3 = piVar5 + 3;
      puVar4 = puVar4 + 7;
      piVar5 = piVar5 + 7;
    } while (piVar3 != param_2);
  }
  return param_3;
}
