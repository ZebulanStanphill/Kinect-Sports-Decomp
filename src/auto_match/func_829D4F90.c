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

extern int ObDereferenceObject();
extern void fn_8265C990();
extern void fn_829DBB38();
extern void fn_829DFC38();
extern void fn_829E0300();
extern unsigned char fn_82A1E658();
extern int fn_82A27148();
extern unsigned int lbl_832179FC;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_829D4F90(void)

{
  fn_829DBB38();
  if (lbl_832179FC != 0) {
    if (*(int *)(lbl_832179FC + 0x8f4c4) != 0) {
      ObDereferenceObject(*(undefined4 *)(lbl_832179FC + 0x8f4c4));
      *(undefined4 *)(lbl_832179FC + 0x8f4c4) = 0;
    }
    if (*(int *)(lbl_832179FC + 0x8f4c8) != 0) {
      ObDereferenceObject(*(undefined4 *)(lbl_832179FC + 0x8f4c8));
      *(undefined4 *)(lbl_832179FC + 0x8f4c8) = 0;
    }
    if (*(int *)(lbl_832179FC + 0x8f4b8) != 0) {
      fn_82A1E658();
      *(undefined4 *)(lbl_832179FC + 0x8f4b8) = 0;
    }
    if (*(int *)(lbl_832179FC + 0x8f4bc) != 0) {
      fn_82A1E658();
      *(undefined4 *)(lbl_832179FC + 0x8f4bc) = 0;
    }
    if (*(int *)(lbl_832179FC + 0x8f4c0) != 0) {
      fn_82A1E658();
      *(undefined4 *)(lbl_832179FC + 0x8f4c0) = 0;
    }
    fn_829DFC38();
    fn_829E0300((void *)(lbl_832179FC + 0x8fd08));
    if (*(void **)(lbl_832179FC + 0x8f4cc) != (void *)0x0) {
      fn_82A27148(*(void **)(lbl_832179FC + 0x8f4cc));
    }
    if (*(int *)(lbl_832179FC + 0x8f4d0) != 0) {
      fn_8265C990(*(int *)(lbl_832179FC + 0x8f4d0),0x209d0000);
      *(undefined4 *)(lbl_832179FC + 0x8f4d0) = 0;
    }
    if (lbl_832179FC != 0) {
      fn_8265C990(lbl_832179FC,0x209d0000);
      lbl_832179FC = 0;
    }
  }
  return;
}
