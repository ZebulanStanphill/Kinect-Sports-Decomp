#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern unsigned int lbl_820FD5E8[];

void fn_82C7D7D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r24 = r3;
    r11 = r4;
    r20 = r5;
    r21 = 0;
    if (((r4) != (0))) goto L_82C7D810;
    r11 = 3;
    r30 = r21;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82C7D93C;
L_82C7D810:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r28))));
    r30 = (unsigned int)(short)r5;
    if (((int)(r30) < (int)(0))) goto L_82C7D8FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r7 = r11 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_82C7D8F4;
L_82C7D85C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82C7D888;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82C7D85C;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82C7D93C;
L_82C7D888:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r8 = r11 + r5;
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82C7D8F4:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_82C7D93C;
L_82C7D8FC:
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r29 = r11 | 0x8000u;
L_82C7D90C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r29;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_82C7D90C;
L_82C7D93C:
    r11 = r30 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    if (((int)(r11) < (int)(38))) goto L_82C7D958;
    r11 = r11 + (-38);
    r9 = r10 | 0x8u;
    goto L_82C7D95C;
L_82C7D958:
    r9 = ((r10) & 0xFFFFFFF7u);
L_82C7D95C:
    r10 = (r9 & 0xFFFFFFFFu);
    *(unsigned int *)((r20)) = (unsigned int)(r9);
    r10 = ((r10) & 0xFFFFFFFBu);
    *(unsigned int *)((r20)) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82C7E4D4;
    if (((r11) == (36))) goto L_82C7E2FC;
    if (((r11) == (37))) goto L_82C7E2E0;
    r10 = (r11 >> 31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1976))));
    r8 = 0x2AAA0000u;
    r7 = r10 + (-1);
    r6 = r8 | 0xAAABu;
    r25 = (r7 & r11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (76))));
    r23 = 1;
    r10 = (r11 >> 31);
    r11 = r11 + r10;
    r10 = (r11 << 1);
    r4 = r11 + r10;
    r3 = (r4 << 1);
    r26 = r25 - r3;
    if (((r5) == (0))) goto L_82C7D9D8;
    if (((r26) != (5))) goto L_82C7D9D8;
    r9 = r23;
    goto L_82C7D9E4;
L_82C7D9D8:
    r9 = r21;
    if (((int)(r26) <= (int)(1))) goto L_82C7DD28;
L_82C7D9E4:
    r11 = (unsigned int)&lbl_820FD5E8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r10 = r26 + (-2);
    r22 = (unsigned int)&lbl_820FD5E8;
    r8 = (r10 << 2);
    r7 = r22 + (272);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r23;
    r29 = r21;
    r11 = r10 + (16);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r27 = r6 - r9;
    if (((r11) >= (1))) goto L_82C7DA74;
L_82C7DA1C:
    if (((r11) == (0))) goto L_82C7DA74;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DA64;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DA64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DA1C;
L_82C7DA74:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DAAC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DAAC:
    if (((r30) == (0))) goto L_82C7DABC;
    r28 = r21;
    goto L_82C7DC30;
L_82C7DABC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r23;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C7DB30;
L_82C7DAD8:
    if (((r11) == (0))) goto L_82C7DB30;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DB20;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DB20:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DAD8;
L_82C7DB30:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DB68;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DB68:
    if (((r30) == (0))) goto L_82C7DB78;
    r28 = r23;
    goto L_82C7DC30;
L_82C7DB78:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r23;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C7DBEC;
L_82C7DB94:
    if (((r11) == (0))) goto L_82C7DBEC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DBDC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DBDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DB94;
L_82C7DBEC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DC24;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DC24:
    r28 = r11 + (2);
L_82C7DC30:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r27;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r27) <= (32))) goto L_82C7DC60;
    r10 = (r23 << (r27 & 31));
    r11 = r21;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7DE04;
L_82C7DC60:
    if (((r27) != (0))) goto L_82C7DC7C;
    r10 = (r23 << (r27 & 31));
    r11 = r21;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7DE04;
L_82C7DC7C:
    if (((r27) <= (r11))) goto L_82C7DCDC;
L_82C7DC84:
    if (((r11) == (0))) goto L_82C7DCDC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DCCC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DCCC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DC84;
L_82C7DCDC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DD14;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DD14:
    r10 = (r23 << (r27 & 31));
    r11 = r30;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7DE04;
L_82C7DD28:
    r11 = (unsigned int)&lbl_820FD5E8;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r9 = (r26 << 2);
    r22 = (unsigned int)&lbl_820FD5E8;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r22))));
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82C7DD58;
    r11 = r21;
    goto L_82C7DE04;
L_82C7DD58:
    if (((r31) != (0))) goto L_82C7DD68;
    r11 = r21;
    goto L_82C7DE04;
L_82C7DD68:
    if (((r31) <= (r11))) goto L_82C7DDC8;
L_82C7DD70:
    if (((r11) == (0))) goto L_82C7DDC8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r31 = r31 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DDB8;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DDB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82C7DD70;
L_82C7DDC8:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r6 = r10 - r31;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DE00;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DE00:
    r11 = r31;
L_82C7DE04:
    r10 = (r26 << 2);
    r9 = r22 + (24);
    r8 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    r7 = (unsigned int)(-(int)r8);
    r6 = 6;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r26 = (unsigned int)((int)r25 / (int)r6);
    r5 = r10 + r11;
    r4 = (r5 ^ r7);
    r10 = (r4 & 0xFFFFu);
    *(unsigned short *)((r20)) = (unsigned short)(r4);
    r9 = r10 - r7;
    *(unsigned short *)((r20)) = (unsigned short)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1976))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (76))));
    if (((r6) == (0))) goto L_82C7DE58;
    r9 = r23;
    if (((r26) == (5))) goto L_82C7DE5C;
L_82C7DE58:
    r9 = r21;
L_82C7DE5C:
    r11 = r21;
    if (((int)(r26) <= (int)(1))) goto L_82C7E1B0;
    r10 = r26 + (-2);
    if (((r10) >= (4))) goto L_82C7E290;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r11 = r26 + (-2);
    r8 = r22 + (272);
    r7 = (r11 << 2);
    r30 = r23;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r11 = r10 + (16);
    r27 = r6 - r9;
    if (((r11) >= (1))) goto L_82C7DEFC;
L_82C7DEA4:
    if (((r11) == (0))) goto L_82C7DEFC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DEEC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DEEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DEA4;
L_82C7DEFC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DF34;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DF34:
    if (((r30) == (0))) goto L_82C7DF44;
    r28 = r21;
    goto L_82C7E0B8;
L_82C7DF44:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r23;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C7DFB8;
L_82C7DF60:
    if (((r11) == (0))) goto L_82C7DFB8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7DFA8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DFA8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7DF60;
L_82C7DFB8:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7DFF0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7DFF0:
    if (((r30) == (0))) goto L_82C7E000;
    r28 = r23;
    goto L_82C7E0B8;
L_82C7E000:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r23;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C7E074;
L_82C7E01C:
    if (((r11) == (0))) goto L_82C7E074;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7E064;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E064:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7E01C;
L_82C7E074:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7E0AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E0AC:
    r28 = r11 + (2);
L_82C7E0B8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r30 = r27;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r27) <= (32))) goto L_82C7E0E8;
    r10 = (r23 << (r27 & 31));
    r11 = r21;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7E290;
L_82C7E0E8:
    if (((r27) != (0))) goto L_82C7E104;
    r10 = (r23 << (r27 & 31));
    r11 = r21;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7E290;
L_82C7E104:
    if (((r27) <= (r11))) goto L_82C7E164;
L_82C7E10C:
    if (((r11) == (0))) goto L_82C7E164;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7E154;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E154:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C7E10C;
L_82C7E164:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7E19C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E19C:
    r10 = (r23 << (r27 & 31));
    r11 = r30;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r11 = r10 + r11;
    goto L_82C7E290;
L_82C7E1B0:
    if (((r26) >= (6))) goto L_82C7E4E0;
    r11 = (r26 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r29 = r21;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = r8 - r9;
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82C7E1E4;
    r11 = r21;
    goto L_82C7E290;
L_82C7E1E4:
    if (((r31) != (0))) goto L_82C7E1F4;
    r11 = r21;
    goto L_82C7E290;
L_82C7E1F4:
    if (((r31) <= (r11))) goto L_82C7E254;
L_82C7E1FC:
    if (((r11) == (0))) goto L_82C7E254;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r31 = r31 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7E244;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E244:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82C7E1FC;
L_82C7E254:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r6 = r10 - r31;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7E28C;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E28C:
    r11 = r31;
L_82C7E290:
    if (((r26) >= (6))) goto L_82C7E4E0;
    r10 = r22 + (24);
    r9 = (unsigned int)(*(const unsigned int *)((r20)));
    r8 = (r26 << 2);
    r7 = (r11 & 0x1u);
    r6 = (unsigned int)(-(int)r7);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r4 = (r6 << 4);
    r3 = (r6 << 4);
    r10 = (r5 << 1);
    r11 = r10 + r11;
    r10 = (r11 << 3);
    r8 = (r10 ^ r4);
    r8 = (r8 & 0x0000FFF0u) | ((r9) & 0xFFFF000Fu);
    r7 = r8 - r3;
    r7 = (r7 & 0x0000FFF0u) | ((r8) & 0xFFFF000Fu);
    *(unsigned int *)((r20)) = (unsigned int)(r7);
    return;
L_82C7E2E0:
    r11 = 1;
    r10 = (r10 & 0xFFFFFFFBu) | ((((r11 << 2) | (r11 >> 30))) & 0x00000004u);
    r10 = (r10 & 0xFFFF000Fu) | ((((r11 << 2) | (r11 >> 30))) & 0x0000FFF0u);
    *(unsigned int *)((r20)) = (unsigned int)(r10);
    *(unsigned short *)((r20)) = (unsigned short)(r21);
    return;
L_82C7E2FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1976))));
    r29 = r21;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (412))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = r9 - r8;
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82C7E32C;
    r11 = r21;
    goto L_82C7E3D8;
L_82C7E32C:
    if (((r31) != (0))) goto L_82C7E33C;
    r11 = r21;
    goto L_82C7E3D8;
L_82C7E33C:
    if (((r31) <= (r11))) goto L_82C7E39C;
L_82C7E344:
    if (((r11) == (0))) goto L_82C7E39C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r31 = r31 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7E38C;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E38C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82C7E344;
L_82C7E39C:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r6 = r10 - r31;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7E3D4;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E3D4:
    r11 = r31;
L_82C7E3D8:
    *(unsigned short *)((r20)) = (unsigned short)(r11);
    r29 = r21;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1976))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (416))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (76))));
    r31 = r8 - r7;
    r11 = r10 + (16);
    if (((r31) <= (32))) goto L_82C7E41C;
L_82C7E404:
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = r21;
    r10 = (r10 & 0xFFFF000Fu) | ((((r21 << 4) | (r21 >> 28))) & 0x0000FFF0u);
    *(unsigned int *)((r20)) = (unsigned int)(r10);
    return;
L_82C7E41C:
    if (((r31) == (0))) goto L_82C7E404;
    if (((r31) <= (r11))) goto L_82C7E484;
L_82C7E42C:
    if (((r11) == (0))) goto L_82C7E484;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r31 = r31 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r31 & 31));
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C7E474;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E474:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r10 + (16);
    if (((r31) > (r11))) goto L_82C7E42C;
L_82C7E484:
    r11 = (unsigned int)(64 - (int)r31);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r6 = r10 - r31;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r6);
    r31 = r11 + r29;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C7E4BC;
    r3 = r30;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C7E4BC:
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = r31;
    r10 = (r10 & 0xFFFF000Fu) | ((((r31 << 4) | (r31 >> 28))) & 0x0000FFF0u);
    *(unsigned int *)((r20)) = (unsigned int)(r10);
    return;
L_82C7E4D4:
    r11 = ((r10) & 0xFFFF000Fu);
    *(unsigned int *)((r20)) = (unsigned int)(r11);
    *(unsigned short *)((r20)) = (unsigned short)(r21);
L_82C7E4E0:
    return;
}
