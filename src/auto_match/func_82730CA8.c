#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_8272C128();
extern int fn_8272DF40();
extern int fn_8272DFB8();
extern void fn_82730B88();

void fn_82730CA8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r28 = r4;
    if (((r11) <= (0))) goto L_82731300;
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r5 = r31;
    r3 = (unsigned int)fn_8272DFB8(r3, r4, r5);
    r27 = 0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)((int)r29 * (20));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r7 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    if (((int)(r31) < (int)(r11))) goto L_82730D20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = r10 + r11;
    r11 = r9 + r31;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r11) <= (int)(r10))) goto L_82730D24;
L_82730D20:
    r11 = r27;
L_82730D24:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_82730F28;
    if (((r11) != (r31))) goto L_82730DB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((int)(r11) <= (int)(r10))) goto L_82730D4C;
    r11 = r10;
L_82730D4C:
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r10 - r11;
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r7 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (0))) goto L_82730D94;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r28 + (8);
    r3 = r11 + (8);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8272DF40(r3, r4, r5);
    goto L_82730DA4;
L_82730D94:
    r5 = r28;
    r4 = r29;
    r3 = r30;
    fn_82730B88(r3, r4, r5);
L_82730DA4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    goto L_82730FBC;
L_82730DB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = r11 + r31;
    if (((int)(r10) <= (int)(r9))) goto L_82730EDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r3 + (8);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82730DF8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
L_82730DF8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r7 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 - r9;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r9 = r9 + r8;
    if (((r9) <= (r10))) goto L_82730E3C;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    goto L_82730E44;
L_82730E3C:
    r10 = r10 - r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82730E44:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r7 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + r10;
    if (((int)(r11) <= (int)(r6))) goto L_82730E64;
    r11 = r6;
L_82730E64:
    r31 = r29 + (1);
    r10 = r11 + r5;
    r11 = r6 - r11;
    r5 = r28;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r4 = r31;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = r30;
    fn_82730B88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r29) >= (int)(r11))) goto L_82730E9C;
    r29 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
L_82730E9C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r31 = r29 + (1);
    r5 = ((unsigned int)stack) + (96);
    r4 = r31;
    r3 = r30;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    fn_82730B88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r29) >= (int)(r11))) goto L_82730EC8;
    r29 = r31;
L_82730EC8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_82730FC4;
    fn_8267C498(r3);
    goto L_82730FC4;
L_82730EDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) <= (r10))) goto L_82730EF0;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r27);
    goto L_82730EF8;
L_82730EF0:
    r11 = r10 - r11;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
L_82730EF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r29) >= (int)(r11))) goto L_82730F0C;
    r29 = r29 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
L_82730F0C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r5 = r28;
    r4 = r29;
    r3 = r30;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    fn_82730B88(r3, r4, r5);
    goto L_82730FB4;
L_82730F28:
    if (((int)(r31) < (int)(r11))) goto L_82730F48;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = r10 + r11;
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r31) <= (int)(r11))) goto L_82730F4C;
L_82730F48:
    r11 = r27;
L_82730F4C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82730F68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 - r31;
    r11 = r11 + r10;
    goto L_82730EDC;
L_82730F68:
    r4 = r31;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    r5 = r28;
    r3 = r30;
    if (((int)(r3) <= (int)(0))) goto L_82730F8C;
    r4 = r29;
    fn_82730B88(r3, r4, r5);
    goto L_82730FAC;
L_82730F8C:
    r31 = r29 + (1);
    r4 = r31;
    fn_82730B88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r29) >= (int)(r11))) goto L_82730FAC;
    r29 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
L_82730FAC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
L_82730FB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82730FBC:
    if (((int)(r29) >= (int)(r11))) goto L_82730FC4;
    r29 = r29 + (1);
L_82730FC4:
    if (((int)(r29) < (int)(0))) goto L_82730FDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r27;
    if (((r29) < (r11))) goto L_82730FE0;
L_82730FDC:
    r11 = 1;
L_82730FE0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82731058;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)((int)r29 * (20));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r10 + r9;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((int)(r9) < (int)(r11))) goto L_82731028;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = r7 + r11;
    r11 = r8 + r9;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r11) <= (int)(r10))) goto L_8273102C;
L_82731028:
    r11 = r27;
L_8273102C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82731058;
    if (((int)(r29) < (int)(0))) goto L_82730FDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r29) >= (r11))) goto L_82730FC4;
    r4 = r29;
    r3 = r30;
    goto L_82730FC4;
L_82731058:
    if (((int)(r29) < (int)(0))) goto L_82731070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r27;
    if (((r29) < (r11))) goto L_82731074;
L_82731070:
    r11 = 1;
L_82731074:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827310F8;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r29 * (20));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = r11 + r10;
    r10 = r8 + r7;
    r10 = r10 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(r9))) goto L_827310BC;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r6 + r9;
    r9 = r9 + (-1);
    r10 = 1;
    if (((int)(r10) <= (int)(r9))) goto L_827310C0;
L_827310BC:
    r10 = r27;
L_827310C0:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_827310F8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r8 - r10;
    r10 = r10 + r7;
    if (((int)(r10) <= (int)(r9))) goto L_827310E4;
    r10 = r9;
L_827310E4:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 - r10;
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_827310F8:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((int)(r31) < (int)(0))) goto L_82731130;
    r4 = r31 + (-1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    if (((int)(r4) < (int)(0))) goto L_82731130;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r27;
    if (((r4) < (r11))) goto L_82731134;
L_82731130:
    r11 = 1;
L_82731134:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82731214;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r4 * (20));
    r11 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) != (0))) goto L_82731174;
    if (((int)(r4) < (int)(0))) goto L_82731214;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r4) >= (r11))) goto L_82731214;
    r3 = r30;
    goto L_82731214;
L_82731174:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = r9 + r8;
    if (((r9) != (r7))) goto L_82731214;
    r9 = (unsigned int)((int)r31 * (20));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r8) != (r9))) goto L_827311C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r9) != (r8))) goto L_827311C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = 1;
    if (((r9) == (r10))) goto L_827311CC;
L_827311C8:
    r10 = r27;
L_827311CC:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82731214;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    if (((int)(r31) < (int)(0))) goto L_82731204;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r31) >= (r11))) goto L_82731204;
    r4 = r31;
    r3 = r30;
L_82731204:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82731214:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = r31;
    if (((int)(r31) >= (int)(r9))) goto L_82731228;
    r4 = r31 + (1);
L_82731228:
    if (((int)(r4) < (int)(0))) goto L_8273123C;
    r11 = r27;
    if (((r4) < (r9))) goto L_82731240;
L_8273123C:
    r11 = 1;
L_82731240:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8273130C;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r4 * (20));
    r10 = r11 + r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r7) != (0))) goto L_82731270;
    if (((int)(r4) < (int)(0))) goto L_8273130C;
    goto L_827312F0;
L_82731270:
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r31 * (20));
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 + r8;
    if (((r9) != (r6))) goto L_8273130C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r8) != (r9))) goto L_827312C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r9) != (r8))) goto L_827312C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = 1;
    if (((r9) == (r10))) goto L_827312CC;
L_827312C8:
    r10 = r27;
L_827312CC:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_8273130C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r7 + r10;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    if (((int)(r4) < (int)(0))) goto L_8273130C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_827312F0:
    if (((r4) >= (r11))) goto L_8273130C;
    r3 = r30;
    goto L_8273130C;
L_82731300:
    r5 = r28;
    r4 = 0;
    fn_82730B88(r3, r4, r5);
L_8273130C:
    return;
}
