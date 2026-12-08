#include "xdk/vectorintrinsics.h"

extern int fn_82645110();
extern int fn_82647258();
extern int fn_8264F660();

void fn_82648F90(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r3;
    r11 = (r4 & 0x00000002u);
    if (((r11) == (0))) goto L_8264904C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_82648FC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12924))));
    goto L_82648FC4;
L_82648FC0:
    r11 = 1;
L_82648FC4:
    *(unsigned int *)(((char *)(r29) + (148))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) != (9))) goto L_82648FE8;
    r5 = 1;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8264F660(r3, r4, r5);
    goto L_82649040;
L_82648FE8:
    if (((r11) != (10))) goto L_82649040;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10944))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_82649004;
    r3 = r31;
    r3 = (unsigned int)fn_82647258(r3, r4, r5);
L_82649004:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) <= (r11))) goto L_8264901C;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_8264901C:
    r11 = 0xC0000000u;
    r10 = 25;
    r11 = r11 | 0x4600u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    *(unsigned char *)(((char *)(r31) + (10943))) = (unsigned char)(r11);
L_82649040:
    r11 = 2;
    *(unsigned char *)(((char *)(r29) + (16))) = (unsigned char)(r11);
    goto L_82649238;
L_8264904C:
    r11 = (r4 & 0x1u);
    if (((r11) == (0))) goto L_82649238;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) == (8))) goto L_82649224;
    if (((r11) != (9))) goto L_826491A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r11 = r11 + (6);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((r10) == (0))) goto L_82649178;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (20))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) != (0))) goto L_82649178;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) <= (r11))) goto L_826490A8;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_826490A8:
    r10 = r30 + (16);
    r11 = 0xC0010000u;
    r9 = (r10 >> 20);
    r10 = (r10 & 0x1FFFFFFFu);
    r9 = r9 + (512);
    r11 = r11 | 0x3D00u;
    r9 = (r9 & 0x00001000u);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = -275;
    r10 = r9 + r10;
    r6 = 0xC0010000u;
    r7 = r10 | 0x2u;
    r10 = r30 + (20);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r6 = r6 | 0x3D00u;
    r9 = (r10 >> 20);
    r10 = (r10 & 0x1FFFFFFFu);
    r9 = r9 + (512);
    r8 = r11;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r9 = (r9 & 0x00001000u);
    r8 = -1;
    r10 = r9 + r10;
    r9 = 0xC0040000u;
    r10 = r10 | 0x2u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r9 = r9 | 0x3C00u;
    r6 = 19;
    r30 = 256;
    r27 = 0xC0040000u;
    r26 = 19;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r27 = r27 | 0x3C00u;
    r25 = 256;
    r5 = r11;
    r4 = r11;
    r28 = r8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r8);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r27);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r8);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    goto L_82649190;
L_82649178:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (20))));
    r11 = -275;
    r10 = (r10 & 0x7Fu);
    *(unsigned char *)(((char *)(r29) + (20))) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r11);
L_82649190:
    r5 = 0;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8264F660(r3, r4, r5);
    goto L_8264921C;
L_826491A4:
    if (((r11) != (10))) goto L_8264921C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10944))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_826491C0;
    r3 = r31;
    r3 = (unsigned int)fn_82647258(r3, r4, r5);
L_826491C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) <= (r11))) goto L_826491D8;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_826491D8:
    r11 = 0xC0010000u;
    r10 = 26;
    r11 = r11 | 0x5A00u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (r10 >> 20);
    r10 = (r10 & 0x1FFFFFFEu);
    r11 = r11 + (512);
    r11 = (r11 & 0x00001000u);
    r11 = r11 + r10;
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r11 = (r11 & 0x7Fu);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    *(unsigned char *)(((char *)(r31) + (10943))) = (unsigned char)(r11);
L_8264921C:
    r11 = 1;
    *(unsigned char *)(((char *)(r29) + (16))) = (unsigned char)(r11);
L_82649224:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10908))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (20))));
    r10 = r10 | 0x40u;
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r29) + (20))) = (unsigned char)(r10);
L_82649238:
    return;
}
