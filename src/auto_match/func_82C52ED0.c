#include "xdk/vectorintrinsics.h"

extern void fn_82CA8198();
extern int memset();
extern unsigned int fn_82CA0CC8[];
extern unsigned int fn_82CA0E40[];

void fn_82C52ED0(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (180))));
    r9 = 32;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (192))));
    r8 = 16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (200))));
    r31 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (188))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (15536))));
    *(unsigned int *)(((char *)(r3) + (164))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (20400))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (20404))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (168))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r3) + (172))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (176))) = (unsigned int)(r4);
    if (((r10) == (0))) goto L_82C52F34;
    if (((r10) == (1))) goto L_82C52F34;
    if (((r10) == (2))) goto L_82C52F34;
    if (((r10) != (3))) goto L_82C52F8C;
L_82C52F34:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r7 = (unsigned int)((int)r9 >> 1);
    r3 = (r9 & 0x3u);
    r10 = r7;
    r7 = (unsigned int)((int)r8 >> 1);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (168))) = (unsigned int)(r10);
    r3 = r7;
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82C52F74;
    r9 = (unsigned int)&fn_82CA0CC8;
    r8 = (unsigned int)&fn_82CA0CC8;
    *(unsigned int *)(((char *)(r31) + (15920))) = (unsigned int)(r8);
L_82C52F74:
    r10 = (r10 & 0x3u);
    if (((r10) == (0))) goto L_82C52F8C;
    r10 = (unsigned int)&fn_82CA0E40;
    r9 = (unsigned int)&fn_82CA0E40;
    *(unsigned int *)(((char *)(r31) + (15916))) = (unsigned int)(r9);
L_82C52F8C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20760))));
    if (((r10) == (0))) goto L_82C52FC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r10 = r10 + (1);
    r9 = r9 + (1);
    r10 = (unsigned int)((int)r10 >> 1);
    r9 = (unsigned int)((int)r9 >> 1);
    r8 = (r10 << 1);
    *(unsigned int *)(((char *)(r31) + (168))) = (unsigned int)(r10);
    r7 = (r9 << 1);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r7);
L_82C52FC8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r7 = r10 + (32);
    r3 = r9 + (16);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r3);
    if (((r11) != (r8))) goto L_82C52FFC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r7 = 1;
    if (((r6) == (r10))) goto L_82C53000;
L_82C52FFC:
    r7 = 0;
L_82C53000:
    r10 = r11 + (64);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r7);
    r11 = (unsigned int)((int)r11 >> 4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3788))));
    r7 = (unsigned int)((int)r6 >> 4);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r10);
    r9 = r5 + (32);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
    r5 = (unsigned int)((int)r7 * (int)r11);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r5);
    r11 = r11 + (-1);
    r30 = r9 + (1);
    r3 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r11);
    r5 = r4 + (32);
    r4 = (r30 << 4);
    r11 = (r3 << 5);
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r5);
    r6 = r6 + (64);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r6);
    r4 = r11 + r8;
    if (((r8) != (0))) goto L_82C53070;
    r4 = 0;
L_82C53070:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3816))));
    *(unsigned int *)(((char *)(r31) + (3812))) = (unsigned int)(r4);
    r11 = r11 + r8;
    if (((r8) != (0))) goto L_82C53088;
    r11 = 0;
L_82C53088:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21888))));
    r4 = (r10 << 4);
    r3 = (r9 << 3);
    *(unsigned int *)(((char *)(r31) + (3828))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r3);
    if (((r8) != (1))) goto L_82C530C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    if (((int)(r11) <= (int)(0))) goto L_82C530C0;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (3632))));
    if (((int)(r11) > (int)(0))) goto L_82C530E0;
L_82C530C0:
    r11 = (r10 << 4);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r10);
    r10 = (r9 << 3);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r10);
L_82C530E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3392))));
    if (((r11) != (4))) goto L_82C5310C;
    if (((r7) >= (4))) goto L_82C53124;
    r11 = 2;
    r9 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (3392))) = (unsigned int)(r9);
    goto L_82C53124;
L_82C5310C:
    if (((r11) != (2))) goto L_82C53124;
    if (((r7) != (1))) goto L_82C53124;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (3392))) = (unsigned int)(r11);
L_82C53124:
    r11 = 3;
    r10 = 10;
    r9 = 64;
    *(unsigned int *)(((char *)(r31) + (2268))) = (unsigned int)(r11);
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (2272))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (2276))) = (unsigned int)(r9);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (2280))) = (unsigned int)(r8);
    fn_82CA8198(r3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21980))));
    r10 = (unsigned int)((int)r7 >> 4);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (21980))) = (unsigned int)(r10);
    if (((int)(r11) >= (int)(r10))) goto L_82C531B0;
    r9 = r10 - r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21944))));
    r30 = (r11 << 2);
    r29 = (r9 << 2);
    r4 = 0;
    r5 = r29;
    r3 = r10 + r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21956))));
    r5 = r29;
    r4 = 0;
    r3 = r11 + r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21972))));
    r5 = r29;
    r4 = 0;
    r3 = r11 + r30;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C531B0:
    return;
}
