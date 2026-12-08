#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern void fn_8268CC00();
extern int fn_8268D008();
extern void fn_8269A240();
extern int fn_8269D548();
extern int fn_827047D8();
extern int fn_82715E48();
extern int fn_82726E60();
extern void fn_8272D828();
extern int fn_8272D8D8();
extern void fn_8272F9D8();
extern void fn_827A2608();
extern int fn_827A44B8();
extern void fn_827A4778();

double fn_82730090(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r27 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((r26) == (0))) goto L_82730708;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) != (8))) goto L_827300D0;
    r3 = r31;
    r3 = (unsigned int)fn_8269D548(r3);
L_827300D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r30 = 0;
    r11 = (unsigned int)(signed char)r11;
    if (((r11) < (4))) goto L_827300EC;
    r4 = r30;
    goto L_827300F8;
L_827300EC:
    r11 = (unsigned int)((int)r11 * (36));
    r11 = r11 + r26;
    r4 = r11 + (2372);
L_827300F8:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82715E48(r3, r4);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r25) == (r31))) goto L_827301A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_82730128;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) != (0))) goto L_8273012C;
L_82730128:
    r11 = r30;
L_8273012C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82730188;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82730188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82730188;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 1;
    r5 = (unsigned int)(signed char)r11;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 3;
    r3 = r31;
    r5 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
L_82730188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r11) == (0))) goto L_827306E0;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (104))));
    r11 = (r11 >> 5);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827306E0;
L_827301A8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827306F8;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (8))) goto L_82730494;
    if (((r11) == (16))) goto L_82730340;
    if (((r11) != (32))) goto L_827306E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_827301FC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) != (0))) goto L_82730200;
L_827301FC:
    r11 = r30;
L_82730200:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_827302C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827302C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827302C4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r4 = (unsigned int)(signed char)r11;
    if (((r4) < (4))) goto L_82730244;
    r29 = r30;
    goto L_82730250;
L_82730244:
    r11 = (unsigned int)((int)r4 * (36));
    r11 = r11 + r26;
    r29 = r11 + (2372);
L_82730250:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r6 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r5 = 0;
    r3 = r31;
    fn_8272D828(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827302AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_827302AC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_827302AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_827302AC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = ((unsigned int)stack) + (88);
    r4 = 1;
    r5 = (unsigned int)(signed char)r11;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
L_827302AC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 1;
    r5 = (unsigned int)(signed char)r11;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
L_827302C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r11) == (0))) goto L_827306E0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) >= (4))) goto L_827302F0;
    r11 = (unsigned int)((int)r11 * (36));
    r11 = r11 + r26;
    r30 = r11 + (2372);
L_827302F0:
    r3 = ((unsigned int)stack) + (160);
    fn_8268CC00(r3);
    r4 = ((unsigned int)stack) + (160);
    r3 = r31;
    fn_8269A240(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r30) + (24))));
    f13 = (double)(*(const float *)(((char *)(r30) + (20))));
    r5 = ((unsigned int)stack) + (136);
    *(float *)((stack + (136))) = (float)(f13);
    r4 = ((unsigned int)stack) + (144);
    *(float *)((stack + (140))) = (float)(f0);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8268D008(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    f2 = (double)(*(const float *)((stack + (148))));
    f1 = (double)(*(const float *)((stack + (144))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    fn_827A2608(r3, f1, f2, r4);
    goto L_82730484;
L_82730340:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_8273035C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) != (0))) goto L_82730360;
L_8273035C:
    r11 = r30;
L_82730360:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r4 = (unsigned int)(signed char)r11;
    if (((r4) < (4))) goto L_827303A4;
    r29 = r30;
    goto L_827303B0;
L_827303A4:
    r11 = (unsigned int)((int)r4 * (36));
    r11 = r11 + r26;
    r29 = r11 + (2372);
L_827303B0:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    r6 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r5 = 0;
    r3 = r31;
    fn_8272D828(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8273040C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = ((unsigned int)stack) + (104);
    r4 = 0;
    r5 = (unsigned int)(signed char)r11;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
L_8273040C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r11) == (0))) goto L_827306E0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) >= (4))) goto L_82730438;
    r11 = (unsigned int)((int)r11 * (36));
    r11 = r11 + r26;
    r30 = r11 + (2372);
L_82730438:
    r3 = ((unsigned int)stack) + (192);
    fn_8268CC00(r3);
    r4 = ((unsigned int)stack) + (192);
    r3 = r31;
    fn_8269A240(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r30) + (24))));
    f13 = (double)(*(const float *)(((char *)(r30) + (20))));
    r5 = ((unsigned int)stack) + (112);
    *(float *)((stack + (112))) = (float)(f13);
    r4 = ((unsigned int)stack) + (152);
    *(float *)((stack + (116))) = (float)(f0);
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_8268D008(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    f2 = (double)(*(const float *)((stack + (156))));
    f1 = (double)(*(const float *)((stack + (152))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)fn_827A44B8(r3, r4, r5);
L_82730484:
    r4 = r26;
    r3 = r31;
    fn_8272F9D8(r3, r4);
    goto L_827306E0;
L_82730494:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) < (4))) goto L_827304AC;
    r28 = r30;
    goto L_827304B8;
L_827304AC:
    r11 = (unsigned int)((int)r11 * (36));
    r11 = r11 + r26;
    r28 = r11 + (2372);
L_827304B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r11) == (0))) goto L_82730510;
    r3 = ((unsigned int)stack) + (224);
    fn_8268CC00(r3);
    r4 = ((unsigned int)stack) + (224);
    r3 = r31;
    fn_8269A240(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r28) + (24))));
    f13 = (double)(*(const float *)(((char *)(r28) + (20))));
    r5 = ((unsigned int)stack) + (120);
    *(float *)((stack + (120))) = (float)(f13);
    r4 = ((unsigned int)stack) + (128);
    *(float *)((stack + (124))) = (float)(f0);
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_8268D008(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    f2 = (double)(*(const float *)((stack + (132))));
    f1 = (double)(*(const float *)((stack + (128))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    fn_827A4778(r3, f1, f2);
L_82730510:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    if (((r11) == (0))) goto L_8273052C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = 1;
    if (((r11) != (0))) goto L_82730530;
L_8273052C:
    r11 = r30;
L_82730530:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82730640;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82730640;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82730640;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r3 = r31;
    r4 = (unsigned int)(signed char)r11;
    fn_8272D828(r3, r4, r5, r6);
    r29 = (r3 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r3 = r31;
    if (((r29) == (0))) goto L_827305EC;
    r30 = (unsigned int)(signed char)r11;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = (unsigned int)fn_8272D8D8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827305D0;
    r6 = 0;
    r5 = r30;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 3;
    r3 = r31;
    r5 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
L_827305D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r6 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r11 = (~(r11 | r11));
    r5 = (unsigned int)(signed char)r10;
    r4 = ((r11 << 1) & 0x00000002u);
    goto L_8273060C;
L_827305EC:
    r6 = 0;
    r4 = 1;
    r5 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 3;
    r5 = (unsigned int)(signed char)r11;
L_8273060C:
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
    if (((r29) == (0))) goto L_82730628;
L_8273061C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = r11 | 0x20u;
    goto L_82730630;
L_82730628:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r11 = r11 & 0xFFDFu;
L_82730630:
    *(unsigned short *)(((char *)(r31) + (200))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (312))));
    goto L_827306C0;
L_82730640:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r10 = (r11 >> 1);
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_82730688;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (32))));
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_82730688;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r5 = 0;
    r4 = (unsigned int)(signed char)r11;
    r3 = r31;
    fn_8272D828(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82730628;
    goto L_8273061C;
L_82730688:
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827306E0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r6 = 0;
    r4 = 3;
    r5 = (unsigned int)(signed char)r11;
    r3 = r31;
    r3 = (unsigned int)fn_82726E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 & 0xFFDFu;
    *(unsigned short *)(((char *)(r31) + (200))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (312))));
L_827306C0:
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (11))));
    r5 = r3;
    r4 = (unsigned int)(signed char)r11;
    r3 = r26;
    r3 = (unsigned int)fn_827047D8(r3, r4, r5);
L_827306E0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r27;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827306F8:
    if (((r25) == (0))) goto L_82730708;
    r3 = r25;
    fn_8267C498(r3);
L_82730708:
    return f1;
}
