// Initialize the shared load-state objects and register the avatar fields.

extern void destroyOutputStream(unsigned int);
extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_8223CFC0();
extern int fn_82240158();
extern int fn_822403C8();
extern int fn_82249C60();
// The first argument is storage for the returned shared pointer.
extern int fn_82249E98(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern int fn_8224A150(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern int fn_8224ABC8();
extern int fn_8224B4B8();
extern void fn_824C1BF8();
extern int fn_82520AC8();
extern unsigned int fn_8265C9E0(unsigned int);
extern void fn_82897DF8();
extern int fn_828ABF58();
extern int fn_828AC0A0();
extern int fn_828EA268();
extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern unsigned int lbl_82197994[];
extern unsigned int lbl_821979AC[];
extern unsigned int lbl_821979C4[];
extern unsigned int lbl_821979DC[];
extern unsigned int lbl_821979F4[];
extern unsigned int lbl_82197A0C[];
extern unsigned int lbl_82197A24[];
extern unsigned int lbl_82197A3C[];
extern unsigned int lbl_821AD588[];

void fn_82247C08(unsigned int *self)
{
    unsigned int r3 = (unsigned int)self;
    __declspec(align(16)) unsigned char stack[1760];
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0,
                 r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0,
                 r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r23 = r3;
    r3 = 44;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    r17 = 1;
    r26 = 0;
    if (r31 == 0)
        goto L_82247C7C;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82247C70;
    r10 = (unsigned int)&lbl_821979DC;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 4;
    r10 = (unsigned int)&lbl_821979DC;
    r5 = 0;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82247C70:
    r21 = r31;
    *(unsigned int *)(stack + 48) = r31;
    goto L_82247C84;
L_82247C7C:
    *(unsigned int *)(stack + 48) = r26;
    r21 = (r26 & 0xFFFFFFFFu);
L_82247C84:
    r3 = 44;
    r25 = r21 + 12;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_82247CE0;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82247CD8;
    r10 = (unsigned int)&lbl_821979F4;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 8;
    r10 = (unsigned int)&lbl_821979F4;
    r5 = 0;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82247CD8:
    r22 = r31;
    goto L_82247CE4;
L_82247CE0:
    r22 = r26;
L_82247CE4:
    r3 = 44;
    *(unsigned int *)(stack + 52) = r22;
    r27 = r22 + 12;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_82247D44;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82247D3C;
    r10 = (unsigned int)&lbl_82197A0C;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 10;
    r10 = (unsigned int)&lbl_82197A0C;
    r5 = 0;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82247D3C:
    r24 = r31;
    goto L_82247D48;
L_82247D44:
    r24 = r26;
L_82247D48:
    r3 = 44;
    *(unsigned int *)(stack + 60) = r24;
    r28 = r24 + 12;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_82247DA8;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82247DA0;
    r10 = (unsigned int)&lbl_82197A24;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 4;
    r10 = (unsigned int)&lbl_82197A24;
    r5 = 0;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82247DA0:
    *(unsigned int *)(stack + 64) = r31;
    goto L_82247DAC;
L_82247DA8:
    *(unsigned int *)(stack + 64) = r26;
L_82247DAC:
    r3 = 44;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_82247E04;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82247DFC;
    r10 = (unsigned int)&lbl_82197A3C;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 4;
    r10 = (unsigned int)&lbl_82197A3C;
    r5 = -1;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828AC0A0(r3, r4, r5, r6);
L_82247DFC:
    *(unsigned int *)(stack + 56) = r31;
    goto L_82247E08;
L_82247E04:
    *(unsigned int *)(stack + 56) = r26;
L_82247E08:
    r3 = 36;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_82247E4C;
    r11 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r3 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r11 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r11;
    if (r3 == 0)
        goto L_82247E44;
    r6 = -1;
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82247E44:
    r14 = r31;
    goto L_82247E50;
L_82247E4C:
    r14 = r26;
L_82247E50:
    r3 = (unsigned int)stack + 88;
    r3 = (unsigned int)fn_82249C60(r3);
    r3 = 20;
    r3 = fn_8265C9E0(r3);
    if (r3 == 0)
        goto L_82247E9C;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3 + 4) = r17;
    r11 = r3 + 12;
    *(unsigned int *)(r3 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3) = r10;
    if (r11 == 0)
        goto L_82247E94;
    r10 = (unsigned int)&lbl_821979C4;
    *(unsigned int *)(r11 + 4) = r26;
    r10 = (unsigned int)&lbl_821979C4;
    *(unsigned int *)(r11) = r10;
L_82247E94:
    r16 = r3;
    goto L_82247EA0;
L_82247E9C:
    r16 = r26;
L_82247EA0:
    r29 = r16 + 12;
    *(unsigned int *)(stack + 12) = r16;
    r3 = 20;
    *(unsigned int *)(stack + 8) = r29;
    r3 = fn_8265C9E0(r3);
    if (r3 == 0)
        goto L_82247EF0;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3 + 4) = r17;
    r11 = r3 + 12;
    *(unsigned int *)(r3 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3) = r10;
    if (r11 == 0)
        goto L_82247EE8;
    r10 = (unsigned int)&lbl_82197994;
    *(unsigned int *)(r11 + 4) = r26;
    r10 = (unsigned int)&lbl_82197994;
    *(unsigned int *)(r11) = r10;
L_82247EE8:
    r15 = r3;
    goto L_82247EF4;
L_82247EF0:
    r15 = r26;
L_82247EF4:
    r3 = 20;
    r3 = fn_8265C9E0(r3);
    if (r3 == 0)
        goto L_82247F38;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3 + 4) = r17;
    r11 = r3 + 12;
    *(unsigned int *)(r3 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r3) = r10;
    if (r11 == 0)
        goto L_82247F30;
    r10 = (unsigned int)&lbl_821979AC;
    *(unsigned int *)(r11 + 4) = r26;
    r10 = (unsigned int)&lbl_821979AC;
    *(unsigned int *)(r11) = r10;
L_82247F30:
    r19 = r3;
    goto L_82247F3C;
L_82247F38:
    r19 = r26;
L_82247F3C:
    r3 = 28;
    r30 = r19 + 12;
    r3 = fn_8265C9E0(r3);
    if (r3 == 0)
        goto L_82247F60;
    r4 = (unsigned int)stack + 8;
    r3 = (unsigned int)fn_8224ABC8(r3, r4);
    r18 = r3;
    goto L_82247F64;
L_82247F60:
    r18 = r26;
L_82247F64:
    r31 = r18 + 12;
    *(unsigned int *)(stack + 16) = r26;
    *(unsigned int *)(stack + 20) = r26;
    if (r18 == 0)
        goto L_82247F90;
    r3 = r18;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82247F90;
    *(unsigned int *)(stack + 20) = r18;
    *(unsigned int *)(stack + 16) = r31;
L_82247F90:
    *(unsigned int *)(stack + 24) = r26;
    *(unsigned int *)(stack + 28) = r26;
    if (r19 == 0)
        goto L_82247FB8;
    r3 = r19;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82247FB8;
    *(unsigned int *)(stack + 28) = r19;
    *(unsigned int *)(stack + 24) = r30;
L_82247FB8:
    *(unsigned int *)(stack + 32) = r26;
    *(unsigned int *)(stack + 36) = r26;
    if (r19 == 0)
        goto L_82247FE0;
    r3 = r19;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82247FE0;
    *(unsigned int *)(stack + 36) = r19;
    *(unsigned int *)(stack + 32) = r30;
L_82247FE0:
    *(unsigned int *)(stack + 40) = r26;
    *(unsigned int *)(stack + 44) = r26;
    if (r19 == 0)
        goto L_82248008;
    r3 = r19;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248008;
    *(unsigned int *)(stack + 44) = r19;
    *(unsigned int *)(stack + 40) = r30;
L_82248008:
    *(unsigned int *)stack = r26;
    *(unsigned int *)(stack + 4) = r26;
    if (r19 == 0)
        goto L_82248030;
    r3 = r19;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248030;
    *(unsigned int *)(stack + 4) = r19;
    *(unsigned int *)stack = r30;
L_82248030:
    r8 = (unsigned int)stack + 16;
    r7 = (unsigned int)stack + 24;
    r6 = (unsigned int)stack + 32;
    r5 = (unsigned int)stack + 40;
    r4 = (unsigned int)stack;
    r3 = (unsigned int)stack + 72;
    r3 = (unsigned int)fn_82249E98(r3, r4, r5, r6, r7, r8);
    *(unsigned int *)stack = r26;
    *(unsigned int *)(stack + 4) = r26;
    if (r16 == 0)
        goto L_82248074;
    r3 = r16;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248074;
    *(unsigned int *)(stack + 4) = r16;
    *(unsigned int *)stack = r29;
L_82248074:
    *(unsigned int *)(stack + 40) = r26;
    *(unsigned int *)(stack + 44) = r26;
    if (r16 == 0)
        goto L_8224809C;
    r3 = r16;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_8224809C;
    *(unsigned int *)(stack + 44) = r16;
    *(unsigned int *)(stack + 40) = r29;
L_8224809C:
    *(unsigned int *)(stack + 32) = r26;
    *(unsigned int *)(stack + 36) = r26;
    if (r24 == 0)
        goto L_822480C4;
    r3 = r24;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_822480C4;
    *(unsigned int *)(stack + 36) = r24;
    *(unsigned int *)(stack + 32) = r28;
L_822480C4:
    *(unsigned int *)(stack + 24) = r26;
    *(unsigned int *)(stack + 28) = r26;
    if (r22 == 0)
        goto L_822480EC;
    r3 = r22;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_822480EC;
    *(unsigned int *)(stack + 28) = r22;
    *(unsigned int *)(stack + 24) = r27;
L_822480EC:
    *(unsigned int *)(stack + 16) = r26;
    *(unsigned int *)(stack + 20) = r26;
    if (r21 == 0)
        goto L_82248114;
    r3 = r21;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248114;
    *(unsigned int *)(stack + 20) = r21;
    *(unsigned int *)(stack + 16) = r25;
L_82248114:
    *(unsigned int *)(stack + 8) = r26;
    *(unsigned int *)(stack + 12) = r26;
    if (r16 == 0)
        goto L_8224813C;
    r3 = r16;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_8224813C;
    *(unsigned int *)(stack + 12) = r16;
    *(unsigned int *)(stack + 8) = r29;
L_8224813C:
    r9 = (unsigned int)stack;
    r8 = (unsigned int)stack + 40;
    r7 = (unsigned int)stack + 32;
    r6 = (unsigned int)stack + 24;
    r5 = (unsigned int)stack + 16;
    r4 = (unsigned int)stack + 8;
    r3 = (unsigned int)stack + 80;
    r3 = (unsigned int)fn_8224A150(r3, r4, r5, r6, r7, r8, r9);
    r27 = r26;
    *(unsigned int *)(stack + 8) = r26;
    *(unsigned int *)(stack + 12) = r26;
    r20 = *(const unsigned int *)(stack + 84);
    if (r20 == 0)
        goto L_82248194;
    r3 = r20;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248194;
    r11 = *(const unsigned int *)(stack + 80);
    r27 = r20;
    *(unsigned int *)(stack + 12) = r20;
    *(unsigned int *)(stack + 8) = r11;
L_82248194:
    r21 = *(const unsigned int *)(stack + 76);
    r28 = r26;
    *(unsigned int *)stack = r26;
    *(unsigned int *)(stack + 4) = r26;
    if (r21 == 0)
        goto L_822481CC;
    r3 = r21;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_822481CC;
    r11 = *(const unsigned int *)(stack + 72);
    r28 = r21;
    *(unsigned int *)(stack + 4) = r21;
    *(unsigned int *)stack = r11;
L_822481CC:
    r3 = 44;
    r3 = fn_8265C9E0(r3);
    if (r3 == 0)
        goto L_822481F0;
    r5 = (unsigned int)stack + 8;
    r4 = (unsigned int)stack;
    r3 = (unsigned int)fn_8224B4B8(r3, r4, r5);
    r31 = r3;
    goto L_822481F4;
L_822481F0:
    r31 = r26;
L_822481F4:
    r11 = 1036;
    *(unsigned int *)(r31 + 20) = r26;
    r30 = r31 + 12;
    r29 = r26;
    *(unsigned int *)(r31 + 24) = r11;
    r22 = r26;
    if (r31 == 0)
        goto L_82248234;
    r3 = r31;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_8224822C;
    r22 = r31;
    r29 = r30;
L_8224822C:
    r3 = r31;
    fn_822315A0(r3);
L_82248234:
    if (r28 == 0)
        goto L_82248244;
    r3 = r28;
    fn_822315A0(r3);
L_82248244:
    if (r27 == 0)
        goto L_82248254;
    r3 = r27;
    fn_822315A0(r3);
L_82248254:
    r3 = (unsigned int)stack + 320;
    r3 = (unsigned int)fn_82230110(r3, "Current Load State");
    r30 = 6;
    self[42] = r26;
    r3 = 6;
    *(unsigned char *)(r23 + 244) = (unsigned char)(r26);
    r31 = (unsigned int)&self[39];
    self[62] = r26;
    self[63] = r30;
    r3 = (unsigned int)fn_828EA268(r3);
    self[64] = r3;
    r5 = (unsigned int)stack + 320;
    r4 = r23;
    r3 = r31;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 320;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 160;
    r3 = (unsigned int)fn_82230110(r3, "Target Load State");
    self[16] = r26;
    *(unsigned char *)(r23 + 140) = (unsigned char)(r26);
    r3 = 6;
    self[36] = r26;
    r31 = (unsigned int)&self[13];
    self[37] = r30;
    r3 = (unsigned int)fn_828EA268(r3);
    self[38] = r3;
    r5 = (unsigned int)stack + 160;
    r4 = r23;
    r3 = r31;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 160;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 352;
    r3 = (unsigned int)fn_82230110(r3, "Sport Parameters");
    r27 = r26;
    r28 = r26;
    if (r22 == 0)
        goto L_82248330;
    r3 = r22;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248330;
    r28 = r22;
    r27 = r29;
L_82248330:
    r3 = (unsigned int)stack + 704;
    fn_824C1BF8(r3);
    r31 = (unsigned int)&self[65];
    r25 = r3;
    r29 = r26;
    r30 = r26;
    if (r28 == 0)
        goto L_82248368;
    r3 = r28;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248368;
    r30 = r28;
    r29 = r27;
L_82248368:
    r3 = *(const unsigned int *)(r31 + 92);
    *(unsigned int *)(r31 + 92) = r30;
    *(unsigned int *)(r31 + 88) = r29;
    if (r3 == 0)
        goto L_82248380;
    fn_822315A0(r3);
L_82248380:
    r11 = 1064;
    r24 = 7;
    *(unsigned int *)(r31 + 16) = r11;
    r3 = 1064;
    *(unsigned int *)(r31 + 8) = r24;
    r30 = r31 + 4;
    r3 = fn_8265C9E0(r3);
    r5 = 1064;
    r4 = 0;
    r29 = r3;
    r3 = (unsigned int)memset((void *)r3, r4, r5);
    *(unsigned int *)(r31 + 12) = r29;
    r11 = *(const unsigned int *)(r31 + 16);
    r3 = r30 + 8;
    if (r11 <= 4)
        goto L_822483C4;
    r3 = *(const unsigned int *)(r30 + 8);
L_822483C4:
    if (r3 == 0)
        goto L_822483D8;
    r5 = 1064;
    r4 = r25;
    r3 = (unsigned int)memcpy((void *)r3, (const void *)r4, r5);
L_822483D8:
    r5 = (unsigned int)stack + 352;
    r4 = r23;
    r3 = r31;
    fn_82897DF8(r3, r4, r5);
    if (r28 == 0)
        goto L_822483F8;
    r3 = r28;
    fn_822315A0(r3);
L_822483F8:
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 352;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 224;
    r3 = (unsigned int)fn_82230110(r3, "Resetting States");
    *(unsigned char *)(r23 + 368) = (unsigned char)(r26);
    r3 = (unsigned int)&self[89];
    r5 = (unsigned int)stack + 224;
    r4 = r23;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 224;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 96;
    r3 = (unsigned int)fn_82230110(r3, "Keep Alive");
    *(unsigned char *)(r23 + 456) = (unsigned char)(r26);
    r3 = (unsigned int)&self[111];
    r5 = (unsigned int)stack + 96;
    r4 = r23;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 96;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 288;
    r3 = (unsigned int)fn_82230110(r3, "Invitee in review screen");
    *(unsigned char *)(r23 + 544) = (unsigned char)(r26);
    r3 = (unsigned int)&self[133];
    r5 = (unsigned int)stack + 288;
    r4 = r23;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 288;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)stack + 128;
    r3 = (unsigned int)fn_82230110(r3, "Game Difficulty");
    r3 = 44;
    r3 = fn_8265C9E0(r3);
    r31 = r3;
    if (r31 == 0)
        goto L_8224850C;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31 + 4) = r17;
    r11 = r31 + 12;
    *(unsigned int *)(r31 + 8) = r17;
    r10 = (unsigned int)&lbl_821AD588;
    *(unsigned int *)(r31) = r10;
    if (r11 == 0)
        goto L_82248504;
    r10 = (unsigned int)&lbl_82197A3C;
    *(unsigned int *)(r11 + 4) = r26;
    r6 = 4;
    r10 = (unsigned int)&lbl_82197A3C;
    r5 = 0;
    *(unsigned int *)(r11) = r10;
    r4 = 0;
    r3 = r11 + 8;
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
L_82248504:
    r28 = r31;
    goto L_82248510;
L_8224850C:
    r28 = r26;
L_82248510:
    r31 = (unsigned int)&self[155];
    r27 = r28 + 12;
    r29 = r26;
    r30 = r26;
    if (r28 == 0)
        goto L_82248540;
    r3 = r28;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (r11 == 0)
        goto L_82248540;
    r30 = r28;
    r29 = r27;
L_82248540:
    r3 = *(const unsigned int *)(r31 + 92);
    *(unsigned int *)(r31 + 92) = r30;
    *(unsigned int *)(r31 + 88) = r29;
    if (r3 == 0)
        goto L_82248558;
    fn_822315A0(r3);
L_82248558:
    r10 = 4;
    *(unsigned int *)(r31 + 8) = r24;
    *(unsigned int *)(r31 + 12) = r26;
    r11 = r31 + 4;
    *(unsigned int *)(r31 + 16) = r10;
    r10 = (r10 & 0xFFFFFFFFu);
    if (r10 > 4)
        goto L_82248580;
    r11 = r11 + 8;
    goto L_82248584;
L_82248580:
    r11 = *(const unsigned int *)(r11 + 8);
L_82248584:
    if (r11 == 0)
        goto L_82248590;
    *(unsigned int *)(r11) = r17;
L_82248590:
    r5 = (unsigned int)stack + 128;
    r4 = r23;
    r3 = r31;
    fn_82897DF8(r3, r4, r5);
    if (r28 == 0)
        goto L_822485B0;
    r3 = r28;
    fn_822315A0(r3);
L_822485B0:
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 128;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r30 = r26;
    r29 = (unsigned int)&self[569];
    r31 = (unsigned int)&self[201];
L_822485DC:
    r5 = 1;
    r4 = 2;
    r3 = (unsigned int)stack + 544;
    r3 = (unsigned int)fn_8223CFC0(r3, r4, r5);
    r5 = 1;
    r4 = 2;
    r3 = (unsigned int)stack + 384;
    r3 = (unsigned int)fn_8223CFC0(r3, r4, r5);
    r4 = (unsigned int)"XAvatarListDataIndex";
    r3 = (unsigned int)stack + 544;
    r3 = (unsigned int)fn_82240158(r3, r4);
    r4 = r30;
    r3 = (unsigned int)fn_82520AC8(r3, r4);
    r4 = (unsigned int)"XAvatarListDataIsMale";
    r3 = (unsigned int)stack + 384;
    r3 = (unsigned int)fn_82240158(r3, r4);
    r4 = r30;
    r3 = (unsigned int)fn_82520AC8(r3, r4);
    r4 = (unsigned int)stack + 548;
    r3 = (unsigned int)stack + 192;
    r3 = (unsigned int)fn_822403C8(r3, r4);
    r11 = 127;
    *(unsigned int *)(r31 - 76) = r26;
    r3 = 127;
    *(unsigned char *)(r31) = (unsigned char)(r26);
    *(unsigned int *)(r31 + 4) = r26;
    *(unsigned int *)(r31 + 8) = r11;
    r3 = (unsigned int)fn_828EA268(r3);
    *(unsigned int *)(r31 + 12) = r3;
    r5 = (unsigned int)stack + 192;
    r4 = r23;
    r3 = r31 - 88;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 192;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = (unsigned int)stack + 388;
    r3 = (unsigned int)stack + 256;
    r3 = (unsigned int)fn_822403C8(r3, r4);
    *(unsigned char *)(r29 + 12) = (unsigned char)(r26);
    r5 = (unsigned int)stack + 256;
    r4 = r23;
    r3 = r29;
    fn_82897DF8(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)stack + 256;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    destroyOutputStream((unsigned int)stack + 384);
    destroyOutputStream((unsigned int)stack + 544);
    r30 = r30 + 1;
    r31 = r31 + 104;
    r29 = r29 + 88;
    if (r30 < 15)
        goto L_822485DC;
    if (r22 == 0)
        goto L_822486D4;
    r3 = r22;
    fn_822315A0(r3);
L_822486D4:
    if (r20 == 0)
        goto L_822486E4;
    r3 = r20;
    fn_822315A0(r3);
L_822486E4:
    if (r21 == 0)
        goto L_822486F4;
    r3 = r21;
    fn_822315A0(r3);
L_822486F4:
    if (r18 == 0)
        goto L_82248704;
    r3 = r18;
    fn_822315A0(r3);
L_82248704:
    if (r19 == 0)
        goto L_82248714;
    r3 = r19;
    fn_822315A0(r3);
L_82248714:
    if (r15 == 0)
        goto L_82248724;
    r3 = r15;
    fn_822315A0(r3);
L_82248724:
    if (r16 == 0)
        goto L_82248734;
    r3 = r16;
    fn_822315A0(r3);
L_82248734:
    r3 = *(const unsigned int *)(stack + 92);
    if (r3 == 0)
        goto L_82248744;
    fn_822315A0(r3);
L_82248744:
    if (r14 == 0)
        goto L_82248754;
    r3 = r14;
    fn_822315A0(r3);
L_82248754:
    r3 = *(const unsigned int *)(stack + 56);
    if (r3 == 0)
        goto L_82248764;
    fn_822315A0(r3);
L_82248764:
    r3 = *(const unsigned int *)(stack + 64);
    if (r3 == 0)
        goto L_82248774;
    fn_822315A0(r3);
L_82248774:
    r3 = *(const unsigned int *)(stack + 60);
    if (r3 == 0)
        goto L_82248784;
    fn_822315A0(r3);
L_82248784:
    r3 = *(const unsigned int *)(stack + 52);
    if (r3 == 0)
        goto L_82248794;
    fn_822315A0(r3);
L_82248794:
    r3 = *(const unsigned int *)(stack + 48);
    if (r3 == 0)
        goto L_822487A4;
    fn_822315A0(r3);
L_822487A4:
    return;
}
