#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_830C77E8();
extern int fn_830C7BD0();
extern int fn_830C8648();
extern int fn_830C8D48();
extern unsigned int lbl_820FD9D0[];

void fn_830C98F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r24 = r3;
    r23 = r4;
    r10 = (r11 & 0x80000000u);
    r28 = r5;
    r27 = r6;
    r25 = r8;
    r26 = r9;
    if (((r10) == (0))) goto L_830C9944;
    r11 = 0;
    r8 = r9;
    *(unsigned char *)(((char *)(r4) + (5))) = (unsigned char)(r11);
    r7 = 0;
    r3 = (unsigned int)fn_830C77E8(r3, r4, r5, r6, r7, r8);
    r3 = 0;
    return;
L_830C9944:
    r11 = 0x00000000u;
    r20 = 3;
    r21 = r11 | 0x8000u;
    if (((r7) == (0))) goto L_830C9AB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1240))));
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r11) != (0))) goto L_830C9974;
    r30 = 0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r20);
    goto L_830C9A98;
L_830C9974:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r29))));
    r30 = (unsigned int)(short)r5;
    if (((int)(r30) < (int)(0))) goto L_830C9A60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r7 = r11 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_830C9A58;
L_830C99C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_830C99EC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_830C99C0;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_830C9A98;
L_830C99EC:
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
L_830C9A58:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_830C9A98;
L_830C9A60:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_830C9A68:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r21;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_830C9A68;
L_830C9A98:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = r30 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r9) == (0))) goto L_830C9ABC;
L_830C9AAC:
    r3 = 1;
    return;
L_830C9AB8:
    r10 = 0;
L_830C9ABC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1264))));
    r6 = r27;
    r8 = (unsigned int)(*(const unsigned int *)((r23)));
    r5 = r28;
    r4 = r23;
    r3 = r24;
    r22 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r10))));
    *(unsigned char *)(((char *)(r23) + (5))) = (unsigned char)(r22);
    if (((r11) != (0))) goto L_830C9AF8;
    r8 = r26;
    r7 = r25;
    r3 = (unsigned int)fn_830C77E8(r3, r4, r5, r6, r7, r8);
    goto L_830C9B20;
L_830C9AF8:
    r7 = r26;
    if (((r11) != (1))) goto L_830C9B0C;
    r3 = (unsigned int)fn_830C7BD0(r3, r4, r5);
    goto L_830C9B20;
L_830C9B0C:
    if (((r11) != (2))) goto L_830C9B1C;
    r3 = (unsigned int)fn_830C8648(r3, r4, r5, r6, r7);
    goto L_830C9B20;
L_830C9B1C:
    r3 = (unsigned int)fn_830C8D48(r3, r4, r5, r6, r7);
L_830C9B20:
    if (((r3) != (0))) goto L_830C9FC0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (27))));
    if (((r11) == (0))) goto L_830C9E00;
    if (((r22) == (0))) goto L_830C9E00;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1245))));
    if (((r11) == (0))) goto L_830C9B90;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (r10 >> 12);
    r8 = (r9 & r11);
    r7 = (r8 & 0xFu);
    if (((r7) == (0))) goto L_830C9B74;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1246))));
    r10 = r11 + (255);
    *(unsigned char *)(((char *)(r23) + (4))) = (unsigned char)(r10);
    goto L_830C9DEC;
L_830C9B74:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1244))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1249))));
    r11 = r10 + r11;
    r9 = r11 + (255);
    *(unsigned char *)(((char *)(r23) + (4))) = (unsigned char)(r9);
    goto L_830C9DEC;
L_830C9B90:
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1250))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) == (0))) goto L_830C9C80;
    r30 = 1;
    if (((r11) >= (1))) goto L_830C9C10;
L_830C9BB8:
    if (((r11) == (0))) goto L_830C9C10;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C9C00;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9C00:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C9BB8;
L_830C9C10:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C9C48;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9C48:
    if (((r30) == (0))) goto L_830C9C64;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1246))));
    r11 = r11 + (-1);
    *(unsigned char *)(((char *)(r23) + (4))) = (unsigned char)(r11);
    goto L_830C9DEC;
L_830C9C64:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1244))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1249))));
    r11 = r11 + r10;
    r11 = r11 + (-1);
    *(unsigned char *)(((char *)(r23) + (4))) = (unsigned char)(r11);
    goto L_830C9DEC;
L_830C9C80:
    r30 = r20;
    if (((r11) >= (3))) goto L_830C9CE4;
L_830C9C8C:
    if (((r11) == (0))) goto L_830C9CE4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C9CD4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9CD4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C9C8C;
L_830C9CE4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C9D1C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9D1C:
    if (((r30) != (7))) goto L_830C9DD8;
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = 5;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (5))) goto L_830C9D98;
L_830C9D40:
    if (((r11) == (0))) goto L_830C9D98;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r30 = r30 - r11;
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_830C9D88;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9D88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_830C9D40;
L_830C9D98:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r6 = r10 - r30;
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_830C9DD0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_830C9DD0:
    r11 = r30;
    goto L_830C9DE0;
L_830C9DD8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (1244))));
    r11 = r11 + r30;
L_830C9DE0:
    r11 = (r11 << 1);
    r11 = r11 + (255);
    *(unsigned char *)(((char *)(r23) + (4))) = (unsigned char)(r11);
L_830C9DEC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (4))));
    if (((r11) < (1))) goto L_830C9AAC;
    if (((r11) > (62))) goto L_830C9AAC;
L_830C9E00:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (29))));
    if (((r11) == (0))) goto L_830C9FBC;
    if (((r22) == (0))) goto L_830C9FBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (360))));
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r11) != (0))) goto L_830C9E30;
    r30 = 0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r20);
    goto L_830C9F54;
L_830C9E30:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(64 - (int)r4);
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r29))));
    r30 = (unsigned int)(short)r5;
    if (((int)(r30) < (int)(0))) goto L_830C9F1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r30 & 0xFu);
    r7 = r11 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_830C9F14;
L_830C9E7C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_830C9EA8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_830C9E7C;
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_830C9F54;
L_830C9EA8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r10 + r9;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r5 = r5 + r4;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = (unsigned int)(-(int)r10);
    r3 = r4;
    r11 = r11 + r6;
    r10 = r10 + (48);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r7 = r11 + r7;
    r6 = r11 + r8;
    r5 = r11 + r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r5);
L_830C9F14:
    r30 = (unsigned int)((int)r30 >> 4);
    goto L_830C9F54;
L_830C9F1C:
    r3 = r31;
    fn_82C4E470(r3, r4);
L_830C9F24:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r30 = r11 + r30;
    fn_82C4E470(r3, r4);
    r10 = r30 + r21;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r29))));
    r30 = (unsigned int)(short)r8;
    if (((int)(r30) < (int)(0))) goto L_830C9F24;
L_830C9F54:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) != (0))) goto L_830C9AAC;
    r11 = 8;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (unsigned int)&lbl_820FD9D0;
    r11 = (unsigned int)&lbl_820FD9D0;
    r6 = (r7 >> 31);
    r5 = (r30 << 2);
    r3 = r11 + (-88);
    r9 = (r4 & 0x1u);
    r10 = (r10 & 0xEFFFFFFFu) | ((((r9 << 28) | (r9 >> 4))) & 0x10000000u);
    r8 = r10;
    *(unsigned int *)((r23)) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r3))));
    r8 = (r8 & 0xF8FFFFFFu) | ((((r7 << 24) | (r7 >> 8))) & 0x07000000u);
    *(unsigned int *)((r23)) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r11))));
    r5 = (r8 & 0xFFFFFFFFu);
    r5 = (r5 & 0xFFCFFFFFu) | ((((r6 << 20) | (r6 >> 12))) & 0x00300000u);
    r4 = ((r5) & 0xF7FFFFFFu);
    *(unsigned int *)((r23)) = (unsigned int)(r4);
L_830C9FBC:
    r3 = 0;
L_830C9FC0:
    return;
}
