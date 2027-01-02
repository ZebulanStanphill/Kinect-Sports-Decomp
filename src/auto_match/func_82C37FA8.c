extern void fn_82A70BF8();
extern int fn_82C2B580();
extern void fn_82C2B590();
extern int fn_82C37940();
extern int fn_82C379D0();
extern void fn_82C37A98();
extern int fn_82C37D00();
extern int fn_82C37F48();
extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern double lbl_82005710;
extern double lbl_8208DDA0;
extern unsigned int lbl_820EF42C[];
extern unsigned int lbl_820EF554[];

int fn_82C37FA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int channels[6];
    unsigned char *locals = (unsigned char *)channels;
    unsigned __int64 value;
    unsigned int r7, r8, r9, r10, r11, sampleRate, status, one, milliseconds, zero, r21, r22, r23, r24, r25,
        r26, r27, r28, r29, r30, decoder;
    double f0, f6, f7, f8, f9, f10, f11, f12, f13, f31;

    zero = 0;
    decoder = r3;
    r30 = r4;
    r25 = r5;
    r26 = r6;
    status = zero;
    fn_82A70BF8(r3);
    if (r25 == 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(r25 + 24);
    if (r30 != 0)
        goto L_82C38000;
    if (r11 == 0)
        goto L_82C38224;
    sampleRate = *(unsigned int *)(r25 + 28);
    r24 = *(unsigned int *)(r25 + 40);
    r10 = *(unsigned int *)(r25 + 32);
    goto L_82C38014;
L_82C38000:
    if (r11 == 1)
        goto L_82C38224;
    sampleRate = *(unsigned int *)(r30 + 4);
    r24 = *(unsigned short *)(r30 + 18);
    r10 = *(unsigned short *)(r30 + 2);
L_82C38014:
    if ((int)sampleRate <= 0)
        goto L_82C38224;
    r11 = (unsigned int)(24 - (int)r24);
    one = 1;
    *(unsigned int *)(decoder + 124) = r11;
    if ((int)r11 < 0)
        goto L_82C38050;
    *(float *)(decoder + 128) = (float)(int)(1u << r11);
    goto L_82C3807C;
L_82C38050:
    *(float *)(decoder + 128) = 1.0f / (float)(int)(1u << -(int)r11);
L_82C3807C:
    r11 = *(unsigned int *)(r25 + 44);
    *(unsigned int *)(decoder + 120) = r10;
    *(unsigned int *)(decoder + 284) = r11;
    if (r26 != 0)
        goto L_82C3809C;
    r3 = decoder;
    fn_82C37A98(r3);
    goto L_82C382D4;
L_82C3809C:
    r11 = *(unsigned int *)(r26 + 60);
    if ((int)r11 < 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(r26 + 64);
    if ((int)r11 < 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(r26 + 80);
    if ((int)r11 < 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(r26 + 84);
    if ((int)r11 < 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(r26 + 92);
    if ((int)r11 < 0)
        goto L_82C38224;
    r5 = 120;
    r4 = r26;
    r3 = decoder;
    memcpy((void *)r3, (const void *)r4, r5);
    r11 = *(unsigned int *)(decoder + 36);
    *(unsigned int *)(decoder + 48) = zero;
    if (r11 != 0)
        goto L_82C38104;
    r11 = *(unsigned int *)(decoder + 40);
    if (r11 == 0)
        goto L_82C38264;
L_82C38104:
    r10 = *(unsigned int *)(r26 + 48);
    if (r10 == 0)
        goto L_82C38224;
    r11 = *(unsigned int *)(decoder + 52);
    if ((int)r11 < 2)
        goto L_82C38224;
    r9 = (unsigned int)&lbl_8208DDA0;
    f13 = *(double *)(r10);
    f0 = lbl_8208DDA0;
    if (f13 != f0)
        goto L_82C38224;
    r9 = (r11 << 4);
    r8 = (unsigned int)&lbl_82005710;
    r7 = r9 + r10;
    f31 = lbl_82005710;
    f0 = *(double *)(r7 - 16);
    if (f0 != f31)
        goto L_82C38224;
    r10 = (r11 << 1);
    r11 = r11 + r10;
    r3 = (r11 << 3);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 48) = r3;
    if (r3 != 0)
        goto L_82C38180;
L_82C38168:
    status = 0x80070000u;
    status = status | 0xEu;
    return (int)status;
L_82C38180:
    r11 = *(unsigned int *)(decoder + 52);
    r5 = zero;
    r10 = (r11 << 1);
    if ((int)r10 <= 0)
        goto L_82C38264;
    r11 = zero;
    r9 = zero;
L_82C3819C:
    r10 = *(unsigned int *)(r26 + 48);
    r8 = *(unsigned int *)(decoder + 48);
    f0 = *(double *)(r11 + r10);
    *(double *)(r8 + r9) = (double)(f0);
    r10 = *(unsigned int *)(decoder + 48);
    r7 = r10 + r9;
    r10 = *(unsigned int *)(r26 + 48);
    r6 = r11 + r10;
    f13 = *(double *)(r6 + 8);
    *(double *)(r7 + 8) = (double)(f13);
    r4 = *(unsigned int *)(decoder + 52);
    r10 = (r4 << 1);
    r3 = r10 - 2;
    if (r5 == r3)
        goto L_82C3823C;
    r10 = *(unsigned int *)(r26 + 48);
    r8 = r11 + 16;
    r6 = *(unsigned int *)(decoder + 48);
    r7 = r11 + r10;
    r4 = r8 + r10;
    r3 = r6 + r9;
    f0 = *(double *)(r11 + r10);
    f13 = *(double *)(r8 + r10);
    f12 = *(double *)(r7 + 8);
    f11 = (f13 - f0);
    f10 = *(double *)(r4 + 8);
    f9 = (f10 - f12);
    f8 = (f9 / f11);
    *(double *)(r3 + 16) = (double)(f8);
    r10 = *(unsigned int *)(r26 + 48);
    f7 = *(double *)(r8 + r10);
    f6 = *(double *)(r11 + r10);
    if (f7 >= f6)
        goto L_82C38248;
L_82C38224:
    status = 0x80070000u;
    status = status | 0x57u;
L_82C3822C:
    return (int)status;
L_82C3823C:
    r10 = *(unsigned int *)(decoder + 48);
    r10 = r10 + r9;
    *(double *)(r10 + 16) = (double)(f31);
L_82C38248:
    r10 = *(unsigned int *)(decoder + 52);
    r5 += 2;
    r9 += 24;
    r8 = (r10 << 1);
    r11 += 16;
    if ((int)r5 < (int)r8)
        goto L_82C3819C;
L_82C38264:
    r11 = *(unsigned int *)(decoder + 112);
    if (r11 == 0)
        goto L_82C38284;
    r11 = 100;
    *(unsigned int *)(decoder + 56) = one;
    r10 = 500;
    *(unsigned int *)(decoder + 60) = r11;
    *(unsigned int *)(decoder + 64) = r10;
L_82C38284:
    r11 = *(unsigned int *)(r26 + 36);
    if (r11 != 0)
        goto L_82C382AC;
    r11 = *(unsigned int *)(r26 + 40);
    if (r11 != 0)
        goto L_82C382AC;
    r11 = *(unsigned int *)(r26 + 44) != 0;
    goto L_82C382B0;
L_82C382AC:
    r11 = one;
L_82C382B0:
    r10 = *(unsigned int *)(decoder + 100);
    *(unsigned int *)(decoder + 36) = r11;
    if (r10 == 0)
        goto L_82C382C4;
    *(unsigned int *)(decoder + 96) = one;
L_82C382C4:
    r11 = *(unsigned int *)(decoder + 104);
    if (r11 != 0)
        goto L_82C382D4;
    *(unsigned int *)(decoder + 32) = zero;
L_82C382D4:
    r11 = *(unsigned int *)(decoder + 68);
    if (r11 == 0)
        goto L_82C382FC;
    r11 = *(unsigned int *)(decoder + 120);
    if (r11 == 1)
        goto L_82C382FC;
    if (r11 == 2)
        goto L_82C382FC;
    if (r11 != 6)
        goto L_82C38224;
L_82C382FC:
    r11 = *(unsigned int *)(decoder + 72);
    if (r11 == 0)
        goto L_82C38314;
    r11 = *(unsigned int *)(decoder + 76);
    if (r11 != 0)
        goto L_82C38224;
L_82C38314:
    r11 = *(unsigned int *)(decoder + 120);
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 288) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 120);
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 292) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 60);
    r10 = (unsigned int)&lbl_820EF554;
    milliseconds = 1000;
    r29 = (unsigned int)&lbl_820EF554;
    if (r11 == 0)
        goto L_82C3837C;
    r11 = (unsigned int)((int)r11 * (int)sampleRate);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)milliseconds);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r30 = 0x40000000u;
    r10 = r30 - r3;
    *(unsigned int *)(decoder + 176) = r10;
    goto L_82C38384;
L_82C3837C:
    r30 = 0x40000000u;
    *(unsigned int *)(decoder + 176) = r30;
L_82C38384:
    r27 = *(unsigned int *)(decoder + 176);
    r11 = *(unsigned int *)(decoder + 64);
    r10 = r30 - r27;
    *(unsigned int *)(decoder + 184) = r10;
    if (r11 == 0)
        goto L_82C383B8;
    r11 = (unsigned int)((int)r11 * (int)sampleRate);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)milliseconds);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(decoder + 180) = r10;
    goto L_82C383BC;
L_82C383B8:
    *(unsigned int *)(decoder + 180) = r30;
L_82C383BC:
    r28 = *(unsigned int *)(decoder + 180);
    r11 = *(unsigned int *)(decoder + 80);
    r10 = r30 - r28;
    *(unsigned int *)(decoder + 188) = r10;
    if (r11 == 0)
        goto L_82C383F0;
    r11 = (unsigned int)((int)r11 * (int)sampleRate);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)milliseconds);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(decoder + 148) = r10;
    goto L_82C383F4;
L_82C383F0:
    *(unsigned int *)(decoder + 148) = r30;
L_82C383F4:
    r10 = *(unsigned int *)(decoder + 148);
    r11 = *(unsigned int *)(decoder + 84);
    r9 = r30 - r10;
    *(unsigned int *)(decoder + 156) = r9;
    if (r11 == 0)
        goto L_82C38428;
    r11 = (unsigned int)((int)r11 * (int)sampleRate);
    r3 = r29;
    r4 = (unsigned int)((int)r11 / (int)milliseconds);
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r10 = r30 - r3;
    *(unsigned int *)(decoder + 152) = r10;
    goto L_82C3842C;
L_82C38428:
    *(unsigned int *)(decoder + 152) = r30;
L_82C3842C:
    r11 = *(unsigned int *)(decoder + 152);
    r10 = (unsigned int)((int)r30 / (int)r27);
    r9 = (unsigned int)((int)r30 / (int)r28);
    r8 = r30 - r11;
    *(unsigned int *)(decoder + 164) = r10;
    *(unsigned int *)(decoder + 168) = r9;
    *(unsigned int *)(decoder + 160) = r8;
    r7 = *(unsigned int *)(r25 + 4);
    if (r7 != 3)
        goto L_82C3846C;
    r11 = *(unsigned int *)(r25 + 16);
    if ((int)r11 > 0)
        goto L_82C3846C;
    *(unsigned int *)(decoder + 8) = zero;
L_82C3846C:
    r11 = *(unsigned int *)(r25);
    if (r11 != 3)
        goto L_82C3848C;
    r11 = *(unsigned int *)(r25 + 8);
    if ((int)r11 > 0)
        goto L_82C3848C;
    *(unsigned int *)(r25) = one;
    *(unsigned int *)(r25 + 8) = zero;
L_82C3848C:
    r11 = *(unsigned int *)(r26 + 4);
    if (r11 != 3)
        goto L_82C384B8;
    r10 = *(unsigned int *)(r26 + 16);
    r11 = r26 + 16;
    if ((int)r10 > 0)
        goto L_82C384B8;
    r10 = *(unsigned int *)(r25 + 4);
    *(unsigned int *)(r26 + 4) = r10;
    value = (*(const unsigned __int64 *)(r25 + 16));
    *(unsigned __int64 *)(r11) = value;
L_82C384B8:
    r11 = *(unsigned int *)(r26);
    if (r11 != 3)
        goto L_82C384E4;
    r10 = *(unsigned int *)(r26 + 24);
    r11 = r26 + 24;
    if ((int)r10 > 0)
        goto L_82C384E4;
    r10 = *(unsigned int *)(r25);
    *(unsigned int *)(r26) = r10;
    value = (*(const unsigned __int64 *)(r25 + 8));
    *(unsigned __int64 *)(r11) = value;
L_82C384E4:
    r11 = *(unsigned int *)(decoder + 8);
    if (r11 == 0)
        goto L_82C38598;
    r6 = r24;
    r5 = *(unsigned int *)(r25 + 4);
    r3 = (unsigned int)locals;
    value = (*(const unsigned __int64 *)(r25 + 16));
    r3 = (unsigned int)fn_82C379D0(r3, value, r5, r6);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
    r6 = r24;
    r5 = *(unsigned int *)(r25);
    r3 = (unsigned int)(locals + 4);
    value = (*(const unsigned __int64 *)(r25 + 8));
    r3 = (unsigned int)fn_82C379D0(r3, value, r5, r6);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
    r6 = r24;
    r5 = *(unsigned int *)(r26 + 4);
    r3 = (unsigned int)(locals + 16);
    value = (*(const unsigned __int64 *)(r26 + 16));
    r3 = (unsigned int)fn_82C379D0(r3, value, r5, r6);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
    r6 = r24;
    r5 = *(unsigned int *)(r26);
    r3 = (unsigned int)(locals + 8);
    value = (*(const unsigned __int64 *)(r26 + 24));
    r3 = (unsigned int)fn_82C379D0(r3, value, r5, r6);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
    r26 = *(unsigned int *)(locals + 4);
    r25 = *(unsigned int *)locals;
    r11 = *(unsigned int *)(locals + 16);
    r9 = *(unsigned int *)(locals + 8);
    if ((int)r26 < (int)r25)
        goto L_82C38590;
    if ((int)r9 >= (int)r11)
        goto L_82C385A8;
L_82C38590:
    *(unsigned int *)(decoder + 8) = zero;
    goto L_82C385A8;
L_82C38598:
    /* The channel parameters are unused when processing is disabled. */
    r25 = r26 = r11 = r9 = 0;
L_82C385A8:
    r10 = *(unsigned int *)(decoder + 44);
    if (r10 == 0)
        goto L_82C385CC;
    r10 = *(unsigned int *)(decoder + 8);
    if (r10 == 0)
        goto L_82C385D0;
    r10 = *(unsigned int *)(decoder + 104);
    if (r10 == 0)
        goto L_82C385D0;
L_82C385CC:
    *(unsigned int *)(decoder + 256) = one;
L_82C385D0:
    r10 = *(unsigned int *)(decoder + 8);
    if (r10 == 0)
        goto L_82C386D8;
    r10 = *(unsigned int *)(decoder + 112);
    if (r10 == 0)
        goto L_82C386D8;
    if (r25 != r11)
        goto L_82C38610;
    if (r26 != r9)
        goto L_82C38610;
    r10 = r25 + 0xC00000;
    r9 = (int)r10 > 0 ? 0 : r10;
L_82C38610:
    r8 = ((int)(r9 - r11) >> 1) + r11;
    r10 = (r11 - r9) - r25 + r26;
    r4 = r11 - r8;
    r7 = r11;
    *(unsigned int *)(decoder + 256) = 2;
    r10 = (int)r10 < 0 ? 0 : (int)r10 >> 3;
    r11 += r10;
    r10 += r9;
    r9 = r4 - r25 + r26;
    *(int *)(locals + 8) = (int)r10 > 0 ? 0 : r10;
    *(int *)(locals + 16) = (int)r11 > 0 ? 0 : r11;
    r10 = (int)r9 < 0 ? 0 : (int)r9 >> 3;
    r11 = r10 + r7;
    r10 += r8;
    *(int *)(locals + 20) = (int)r11 > 0 ? 0 : r11;
    *(int *)(locals + 12) = (int)r10 > 0 ? 0 : r10;
L_82C386D8:
    r11 = *(unsigned int *)(decoder + 256);
    if ((int)r11 <= 0)
        goto L_82C38780;
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 192) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 196) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 296) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 280) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
L_82C38780:
    r11 = *(unsigned int *)(decoder + 108);
    if (r11 == 0)
        goto L_82C38850;
    r11 = *(unsigned int *)(decoder + 44);
    if (r11 == 0)
        goto L_82C387B0;
    r11 = *(unsigned int *)(decoder + 8);
    if (r11 == 0)
        goto L_82C38850;
    r11 = *(unsigned int *)(decoder + 104);
    if (r11 == 0)
        goto L_82C38850;
L_82C387B0:
    r11 = *(unsigned int *)(decoder + 256);
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 260) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 268) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 264) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
    r10 = *(unsigned int *)(decoder + 256);
    r3 = (r10 << 2);
    r3 = (unsigned int)fn_82C2B580(r3);
    *(unsigned int *)(decoder + 272) = r3;
    if (r3 == 0)
        goto L_82C38168;
    r11 = *(unsigned int *)(decoder + 256);
    r4 = 0;
    r5 = (r11 << 2);
    memset((void *)r3, r4, r5);
L_82C38850:
    r10 = *(unsigned int *)(decoder + 256);
    if ((int)r10 <= 1)
        goto L_82C3887C;
    r11 = *(unsigned int *)(decoder + 108);
    if (r11 != 0)
        goto L_82C3887C;
    status = 0x80040000u;
    return (int)status;
L_82C3887C:
    r11 = (unsigned int)&lbl_820EF42C;
    r9 = 0x03FF0000u;
    r23 = 0xFC000000u;
    r21 = r9 | 0xFFFFu;
    r24 = zero;
    r27 = zero;
    r22 = (unsigned int)&lbl_820EF42C;
    if ((int)r10 <= 0)
        goto L_82C389E8;
    r30 = zero;
L_82C388A4:
    r11 = *(unsigned int *)(decoder + 196);
    *(unsigned int *)(decoder + 200) = zero;
    *(unsigned int *)(decoder + 208) = zero;
    *(unsigned int *)(decoder + 204) = zero;
    *(unsigned int *)(r30 + r11) = zero;
    r10 = *(unsigned int *)(decoder + 8);
    if (r10 == 0)
        goto L_82C389A0;
    r10 = (unsigned int)(locals + 16);
    r9 = (unsigned int)(locals + 8);
    r11 = *(unsigned int *)(r30 + r10);
    r8 = *(unsigned int *)(r30 + r9);
    r7 = (unsigned int)((int)r11 >> 31);
    r6 = (unsigned int)((int)r8 >> 31);
    r5 = (r7 & r11);
    r29 = (r6 & r8);
    r11 = r5 - r25;
    *(unsigned int *)(r30 + r10) = r5;
    *(unsigned int *)(r30 + r9) = r29;
    r28 = r29 - r26;
    *(unsigned int *)(decoder + 200) = r11;
    r4 = r11;
    if ((int)r11 >= (int)r23)
        goto L_82C3890C;
    r4 = r23;
    goto L_82C38918;
L_82C3890C:
    if ((int)r4 <= (int)r21)
        goto L_82C38918;
    r4 = r21;
L_82C38918:
    r3 = r22;
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r11 = *(unsigned int *)(decoder + 192);
    *(unsigned int *)(r11 + r30) = r3;
    r10 = *(unsigned int *)(decoder + 200);
    if (((int)r10 <= (int)(-10485)))
        goto L_82C38944;
    if ((int)r10 >= 10485)
        goto L_82C38944;
    if (((int)r28 > (int)(-10485)))
        goto L_82C38948;
L_82C38944:
    r24 = one;
L_82C38948:
    r11 = r10 + r26;
    if ((int)r11 < (int)r29)
        goto L_82C389A0;
    r11 = *(unsigned int *)(decoder + 32);
    r10 = r29 - r10;
    r9 = r10 + r11;
    r10 = (unsigned int)((int)r9 >> 10);
    *(unsigned int *)(decoder + 208) = r9;
    if (r10 != 0)
        goto L_82C38974;
    r11 = zero;
    goto L_82C38990;
L_82C38974:
    r11 = (unsigned int)((int)r11 / (int)r10);
    r11 = (r11 << 10);
L_82C38990:
    r10 = *(unsigned int *)(decoder + 196);
    r9 = *(unsigned int *)(decoder + 104);
    *(unsigned int *)(decoder + 204) = r11;
    *(unsigned int *)(r30 + r10) = r9;
L_82C389A0:
    r11 = *(unsigned int *)(decoder + 44);
    if (r11 == 0)
        goto L_82C389BC;
    r11 = *(unsigned int *)(decoder + 196);
    r10 = *(unsigned int *)(r30 + r11);
    if (r10 == 0)
        goto L_82C389D4;
L_82C389BC:
    r4 = r27;
    r3 = decoder;
    r3 = (unsigned int)fn_82C37D00(r3, r4);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
L_82C389D4:
    r11 = *(unsigned int *)(decoder + 256);
    ++r27;
    r30 += 4;
    if ((int)r27 < (int)r11)
        goto L_82C388A4;
L_82C389E8:
    r11 = 0x007F0000u;
    r10 = *(unsigned int *)(decoder + 256);
    *(unsigned int *)(decoder + 8) = r24;
    r28 = zero;
    r29 = r11 | 0xFFFEu;
    *(unsigned int *)(decoder + 276) = r29;
    if ((int)r10 <= 0)
        goto L_82C38A74;
    r30 = zero;
L_82C38A0C:
    r11 = *(unsigned int *)(decoder + 280);
    *(unsigned int *)(r30 + r11) = r29;
    r10 = *(unsigned int *)(decoder + 8);
    if (r10 == 0)
        goto L_82C38A60;
    r11 = (unsigned int)(locals + 8);
    r4 = *(unsigned int *)(r30 + r11);
    if ((int)r4 >= (int)r23)
        goto L_82C38A38;
    r4 = r23;
    goto L_82C38A44;
L_82C38A38:
    if ((int)r4 <= (int)r21)
        goto L_82C38A44;
    r4 = r21;
L_82C38A44:
    r3 = r22;
    r3 = (unsigned int)fn_82C37940(r3, r4);
    r8 = (unsigned int)(((__int64)(int)r3 * (int)r29) >> 20);
    r10 = *(unsigned int *)(decoder + 280);
    *(unsigned int *)(r30 + r10) = r8;
L_82C38A60:
    r11 = *(unsigned int *)(decoder + 256);
    ++r28;
    r30 += 4;
    if ((int)r28 < (int)r11)
        goto L_82C38A0C;
L_82C38A74:
    r11 = *(unsigned int *)(decoder + 44);
    r30 = 0x00100000u;
    if (r11 == 0)
        goto L_82C38AE0;
    r11 = *(unsigned int *)(decoder + 36);
    if (r11 == 0)
        goto L_82C38AA4;
    r3 = decoder;
    r3 = (unsigned int)fn_82C37F48(r3);
    status = r3;
    if ((int)r3 < 0)
        goto L_82C3822C;
L_82C38AA4:
    r11 = *(unsigned int *)(decoder + 8);
    if (r11 != 0)
        goto L_82C38AE0;
    r11 = *(unsigned int *)(decoder + 256);
    r10 = zero;
    if ((int)r11 <= 0)
        goto L_82C38AE0;
    r11 = zero;
L_82C38AC4:
    r9 = *(unsigned int *)(decoder + 192);
    ++r10;
    *(unsigned int *)(r11 + r9) = r30;
    r11 += 4;
    r8 = *(unsigned int *)(decoder + 256);
    if ((int)r10 < (int)r8)
        goto L_82C38AC4;
L_82C38AE0:
    r11 = *(unsigned int *)(decoder + 108);
    if (r11 == 0)
        goto L_82C38B04;
    r3 = *(unsigned int *)(decoder + 48);
    if (r3 == 0)
        goto L_82C38AFC;
    fn_82C2B590(r3);
L_82C38AFC:
    *(unsigned int *)(decoder + 48) = zero;
    *(unsigned int *)(decoder + 52) = zero;
L_82C38B04:
    r11 = *(unsigned int *)(decoder + 88);
    *(unsigned int *)(decoder + 144) = zero;
    *(unsigned int *)(decoder + 172) = r30;
    *(unsigned int *)(decoder + 216) = zero;
    if (r11 == 0)
        goto L_82C38B30;
    r11 = *(unsigned int *)(decoder + 92);
    r10 = (unsigned int)((int)r11 * (int)sampleRate);
    r9 = (unsigned int)((int)r10 / (int)milliseconds);
    *(unsigned int *)(decoder + 212) = r9;
    goto L_82C38B34;
L_82C38B30:
    *(unsigned int *)(decoder + 212) = zero;
L_82C38B34:
    r11 = *(unsigned int *)(decoder + 96);
    if (r11 == 0)
        goto L_82C3822C;
    r10 = *(unsigned int *)(decoder + 100);
    r11 = *(unsigned int *)(decoder + 212);
    ++r11;
    if (r10 == 0)
        goto L_82C38B68;
    r11 = (int)r11 / 2;
    r7 = (int)r11 / 2;
    *(unsigned int *)(decoder + 228) = r7;
L_82C38B68:
    *(unsigned int *)(decoder + 224) = r11;
    *(unsigned int *)(decoder + 220) = zero;
    *(unsigned int *)(decoder + 236) = zero;
    *(unsigned int *)(decoder + 232) = zero;
    if (r10 == 0)
        goto L_82C3822C;
    *(unsigned int *)(decoder + 240) = r30;
    r3 = status;
    *(unsigned int *)(decoder + 244) = r30;
    *(unsigned int *)(decoder + 248) = zero;
    *(unsigned int *)(decoder + 252) = zero;
    return (int)r3;
}
