#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern void fn_82279CA0();
extern int fn_822817E0();
extern int fn_82285310();
extern int fn_82520158();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C[];
extern unsigned int lbl_821BDA44[];
extern unsigned int lbl_83276728[];

void fn_82480050(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[4576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r10, r11, r12, r27, r28, r29, r30, r31;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r27 = r3;
    if (((r4) == (0))) goto L_8248009C;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822817E0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_8248008C;
    r4 = 1;
    fn_82279CA0(r3, r4);
L_8248008C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8248009C;
    fn_822315A0(r3);
L_8248009C:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8226D2A8(r3, r4);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r3 = 400;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_82480114;
    r10 = (unsigned int)&lbl_821A8D8C;
    r11 = 1;
    r10 = (unsigned int)&lbl_821A8D8C;
    r3 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8248010C;
    r11 = (unsigned int)&lbl_821BDA44;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_821BDA44;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82285310(r3, r4, r5);
L_8248010C:
    r11 = r31;
    goto L_82480118;
L_82480114:
    r11 = 0;
L_82480118:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (128))));
    r30 = r27 + (124);
    r10 = r11 + (16);
    *(unsigned int *)(((char *)(r27) + (128))) = (unsigned int)(r11);
    r31 = r30 + (4);
    *(unsigned int *)(((char *)(r27) + (124))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_8248013C;
    fn_822315A0(r3);
L_8248013C:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = 0;
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r30 = 0;
    if (((r31) == (0))) goto L_8248016C;
    r3 = r31;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8248016C;
    r30 = r31;
    r29 = r28;
L_8248016C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82480184;
    fn_822315A0(r3);
L_82480184:
    r11 = (unsigned int)&lbl_83276728;
    r31 = (unsigned int)&lbl_83276728;
    r8 = 1;
    r7 = 0;
    r6 = 1024;
    r5 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    r8 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r6 = 1024;
    r5 = ((unsigned int)stack) + (2216);
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8226D388(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned int *)(((char *)(r27) + (132))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_824801EC;
    r3 = r11;
    fn_822315A0(r3);
L_824801EC:
    return;
}
