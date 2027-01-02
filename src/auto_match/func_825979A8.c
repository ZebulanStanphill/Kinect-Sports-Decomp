// Release the owned objects and unregister the audio variant.
extern unsigned int initAudioVariant(unsigned int, unsigned int);
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_82292928();
extern void fn_8251CC50();
extern void fn_8251E0B8();
extern void fn_8251E400();
extern int fn_8251FA58();
extern void fn_8251FB10();
extern void fn_82522ED8(unsigned int);
extern void fn_8252DC18();
extern void fn_8252DD58();
extern void fn_8252DE80();
extern void fn_82530620();
extern int fn_82536CC8();
extern void fn_8253CAD8();
extern void fn_82545810();
extern void fn_82545950();
extern void fn_82545A90();
extern void fn_82547650(void);
extern void destroySystem(unsigned int);
extern int fn_82554DA8();
extern void fn_8256A938();
extern int fn_8256BF18();
extern void fn_8256CE20();
extern void fn_8256ECA0();
extern void fn_82574890(unsigned int);
extern void fn_82577C28();
extern void fn_8257DC50();
extern void fn_82598C60();
extern void fn_825B1E50();
extern void fn_825B3158();
extern void fn_825CE0F8(unsigned int);
extern void fn_825CFBE0();
extern void fn_825D1EC8();
extern void fn_825D6AD8(unsigned int);
extern void fn_825F4FE8();
extern void fn_825F6898();
extern int fn_825F8580();
extern void fn_825F9498();
extern void fn_825FA960();
extern void fn_825FBB80();
extern void fn_82624BF0();
extern int fn_8262FEC8();
extern void fn_82645688();
extern void fn_8265CA20();
extern void fn_82864898();
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8326B350[];
extern unsigned int lbl_8327F844[];
extern unsigned int lbl_8327F874[];
extern unsigned int lbl_832960A0[];
extern unsigned int lbl_832967A0[];
extern unsigned int lbl_832967B8[];

void fn_825979A8(unsigned int *self)
{
    __declspec(align(16)) unsigned char audioVariant[40];
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0,
                 r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    unsigned int r3;
    int group, item, found, active;
    r24 = (unsigned int)self;
    fn_82547650();
    r3 = lbl_8320A898[0];
    fn_82645688(r3);
    r3 = self[555];
    if (r3 == 0)
        goto L_825979E8;
    r11 = *(const unsigned int *)r3;
    r4 = 1;
    r11 = *(const unsigned int *)r11;
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int, unsigned int))ctr)(r3, r4);
L_825979E8:
    active = (int)self[12];
    r23 = 0;
    self[555] = r23;
    if (!active)
        goto L_82597A08;
    r4 = 1;
    r3 = self[3];
    fn_8251CC50(r3, r4);
L_82597A08:
    r25 = (unsigned int)&self[195];
    r4 = 1;
    r3 = r25;
    fn_8251E0B8(r3, r4);
    r3 = 1;
    fn_8252DC18(r3);
    r4 = self[853];
    r11 = (unsigned int)&lbl_8326B350;
    r22 = (unsigned int)&lbl_8326B350;
    if (r4 == 0)
        goto L_82597A48;
    r11 = *(const unsigned int *)(r22 - 22868);
    r3 = r24;
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int, unsigned int))ctr)(r3, r4);
    self[853] = r23;
L_82597A48:
    r11 = self[40];
    r3 = *(const unsigned int *)r11;
    *(unsigned int *)(r11) = r11;
    r11 = self[40];
    *(unsigned int *)(r11 + 4) = r11;
    r11 = self[40];
    self[41] = r23;
    if (r3 == r11)
        goto L_82597A84;
L_82597A6C:
    r31 = *(const unsigned int *)r3;
    fn_8265CA20(r3);
    r11 = self[40];
    r3 = r31;
    if (r31 != r11)
        goto L_82597A6C;
L_82597A84:
    r3 = self[40];
    fn_8265CA20(r3);
    r3 = self[751];
    if (r3 == 0)
        goto L_82597A9C;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82597A9C:
    r3 = self[106];
    if (r3 == 0)
        goto L_82597AB0;
    fn_82522ED8(r3);
    self[106] = r23;
L_82597AB0:
    r31 = self[850];
    if (r31 == 0)
        goto L_82597B20;
    r11 = *(const unsigned int *)(r31 + 4);
    r30 = *(const unsigned int *)r11;
    *(unsigned int *)(r11) = r11;
    r11 = *(const unsigned int *)(r31 + 4);
    *(unsigned int *)(r11 + 4) = r11;
    r11 = *(const unsigned int *)(r31 + 4);
    *(unsigned int *)(r31 + 8) = r23;
    if (r30 == r11)
        goto L_82597B0C;
L_82597AE0:
    r3 = *(const unsigned int *)(r30 + 12);
    r29 = *(const unsigned int *)r30;
    if (r3 == 0)
        goto L_82597AF4;
    fn_822315A0(r3);
L_82597AF4:
    r3 = r30;
    fn_8265CA20(r3);
    r11 = *(const unsigned int *)(r31 + 4);
    r30 = r29;
    if (r29 != r11)
        goto L_82597AE0;
L_82597B0C:
    r3 = *(const unsigned int *)(r31 + 4);
    fn_8265CA20(r3);
    r3 = r31;
    fn_8265CA20(r3);
    self[850] = r23;
L_82597B20:
    r3 = self[107];
    if (r3 == 0)
        goto L_82597B34;
    fn_825B1E50(r3);
    self[107] = r23;
L_82597B34:
    r27 = (unsigned int)&self[511];
    r26 = 6;
L_82597B3C:
    r31 = *(const unsigned int *)r27;
L_82597B40:
    r11 = *(const unsigned int *)r31;
    r28 = r23;
    r30 = r23;
    if ((int)r11 <= 0)
        goto L_82597BA4;
    r29 = r23;
L_82597B58:
    r11 = *(const unsigned int *)(r31 + 4);
    r11 = *(const unsigned int *)(r29 + r11);
    if (r11 == 0)
        goto L_82597B88;
    active = *(const int *)(r11 + 576);
    if (active != 0)
        goto L_82597B84;
    r4 = r30;
    r3 = r31;
    fn_825FBB80(r3, r4);
    goto L_82597B88;
L_82597B84:
    r28 = 1;
L_82597B88:
    r11 = *(const unsigned int *)r31;
    r30 = r30 + 1;
    r29 = r29 + 4;
    if (((int)(r30) < (int)(r11)))
        goto L_82597B58;
    if ((int)r28 != 0)
        goto L_82597B40;
L_82597BA4:
    r3 = r31;
    fn_82522ED8(r3);
    r26 = r26 - 1;
    r27 = r27 + 4;
    if (r26 != 0)
        goto L_82597B3C;
    r4 = r24;
    r3 = (unsigned int)&self[124];
    fn_8253CAD8(r3, r4);
    r3 = self[189];
    if (r3 == 0)
        goto L_82597BD8;
    fn_82522ED8(r3);
    self[189] = r23;
L_82597BD8:
    r3 = self[190];
    if (r3 == 0)
        goto L_82597BEC;
    fn_82522ED8(r3);
    self[190] = r23;
L_82597BEC:
    r3 = self[191];
    if (r3 == 0)
        goto L_82597C00;
    fn_82522ED8(r3);
    self[191] = r23;
L_82597C00:
    r31 = self[194];
    if (r31 == 0)
        goto L_82597C2C;
    r11 = *(const unsigned int *)r31;
    r3 = r11;
    r11 = *(const unsigned int *)(r11 + 376);
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int))ctr)(r3);
    *(unsigned int *)(r31) = r23;
    r3 = r31;
    fn_82522ED8(r3);
L_82597C2C:
    r3 = r25 + 4;
    fn_8251E400(r3);
    r3 = r25 + 144;
    fn_8251E400(r3);
    r3 = r25 + 164;
    fn_8251E400(r3);
    r3 = r25 + 184;
    fn_8251E400(r3);
    for (group = 0; group < 3; ++group) {
        for (item = 0; item < 2; ++item) {
            fn_8251E400(r25 + 24 + 20 * (2 * group + item));
        }
    }
    r29 = self[436];
    if (r29 == 0)
        goto L_82597CB4;
    r30 = r29 + 400;
    r31 = 32;
L_82597C94:
    r3 = r30;
    fn_8251E400(r3);
    r31 = r31 - 1;
    r30 = r30 + 420;
    if (r31 != 0)
        goto L_82597C94;
    r3 = r29;
    fn_82522ED8(r3);
    self[436] = r23;
L_82597CB4:
    r3 = self[258];
    if (r3 == 0)
        goto L_82597CC8;
    fn_82522ED8(r3);
    self[258] = r23;
L_82597CC8:
    r3 = self[413];
    r31 = (unsigned int)&self[304];
    if (r3 == 0)
        goto L_82597CE0;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 436) = r23;
L_82597CE0:
    r31 = (unsigned int)&self[477];
    r28 = self[479];
    r30 = self[478];
    r29 = r31 + 4;
    goto L_82597D0C;
L_82597CF4:
    r11 = *(const unsigned short *)r30;
    if (r11 != 2)
        goto L_82597D08;
    r3 = r30 + 48;
    fn_8251E400(r3);
L_82597D08:
    r30 = r30 + 80;
L_82597D0C:
    if (r30 < r28)
        goto L_82597CF4;
    r3 = r29;
    fn_8251E400(r3);
    r29 = r31 + 24;
    r30 = *(const unsigned int *)(r31 + 24);
    r31 = *(const unsigned int *)(r31 + 28);
    goto L_82597D44;
L_82597D2C:
    r11 = *(const unsigned short *)r30;
    if (r11 != 2)
        goto L_82597D40;
    r3 = r30 + 48;
    fn_8251E400(r3);
L_82597D40:
    r30 = r30 + 80;
L_82597D44:
    if (r30 < r31)
        goto L_82597D2C;
    r3 = r29;
    fn_8251E400(r3);
    r3 = self[847];
    r31 = (unsigned int)&self[838];
    if (r3 == 0)
        goto L_82597D6C;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 36) = r23;
L_82597D6C:
    r3 = r31 + 12;
    fn_8251E400(r3);
    r31 = (unsigned int)&self[489];
    r28 = r31 + 4;
    r30 = self[490];
    r29 = self[491];
    goto L_82597D98;
L_82597D88:
    r3 = *(const unsigned int *)r30;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r30) = r23;
    r30 = r30 + 4;
L_82597D98:
    if (r30 < r29)
        goto L_82597D88;
    r3 = r28;
    fn_8251E400(r3);
    r3 = r31 + 24;
    fn_8251E400(r3);
    r3 = *(const unsigned int *)(r31 + 44);
    if (r3 == 0)
        goto L_82597DC4;
    fn_82522ED8(r3);
    *(unsigned int *)(r31 + 44) = r23;
L_82597DC4:
    r3 = *(const unsigned int *)r31;
    active = *(const int *)(r3 + 2256);
    if (active == 0)
        goto L_82597E1C;
    r11 = *(const unsigned int *)(r3 + 2252);
    found = 0;
    r9 = *(unsigned short *)r11;
    r11 = *(unsigned int *)(*(unsigned int *)(r11 + 8) - r9);
    while (r11) {
        found = (*(unsigned int *)(r31 + 48) == r11);
        r11 = *(unsigned int *)(r11 + 4);
        if (found)
            break;
    }
    if (!found)
        goto L_82597E1C;
    r4 = *(const unsigned int *)(r31 + 48);
    fn_82598C60(r3, r4);
L_82597E1C:
    r11 = *(const unsigned int *)(r31 + 48);
    r3 = r11;
    r11 = *(const unsigned int *)(r11 + 376);
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int))ctr)(r3);
    r3 = self[505];
    if (r3 == 0)
        goto L_82597E44;
    fn_82522ED8(r3);
    self[505] = r23;
L_82597E44:
    r3 = self[549];
    if (r3 == 0)
        goto L_82597E58;
    fn_8256ECA0(r3);
    self[549] = r23;
L_82597E58:
    r3 = (unsigned int)&self[506];
    fn_8251E400(r3);
    r11 = (unsigned int)&lbl_8327F844;
    r26 = (unsigned int)&lbl_8327F844;
    r11 = r26 + 10684;
    r31 = r11 + 16;
L_82597E70:
    r3 = *(const unsigned int *)r31;
    if (r3 == 0)
        goto L_82597E84;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31) = r23;
L_82597E84:
    r11 = r26 + 10684;
    r31 = r31 + 4;
    r11 = r11 + 40;
    if (((int)(r31) < (int)(r11)))
        goto L_82597E70;
    r11 = (unsigned int)&lbl_832960A0;
    r10 = 4;
    r11 = (unsigned int)&lbl_832960A0;
    r8 = r23;
    r9 = r11 + 44;
    ctr = r10;
L_82597EB0:
    r10 = *(const unsigned int *)r9;
    if (r10 == 0)
        goto L_82597EC0;
    r8 = r8 + 1;
L_82597EC0:
    r9 = r9 + 48;
    if (--ctr != 0)
        goto L_82597EB0;
    if (r8 != 1)
        goto L_82597EFC;
    r10 = r23;
    r11 = r11 + 44;
L_82597ED8:
    r9 = *(const unsigned int *)r11;
    if (r9 == r24)
        goto L_82597EF8;
    r10 = r10 + 48;
    r11 = r11 + 48;
    if (r10 < 192)
        goto L_82597ED8;
    goto L_82597EFC;
L_82597EF8:
    fn_82530620();
L_82597EFC:
    r3 = self[46];
    if (r3 == 0)
        goto L_82597F10;
    fn_8257DC50(r3);
    self[46] = r23;
L_82597F10:
    r30 = self[530];
    if (r30 == 0)
        goto L_82597F64;
    {
        struct Entry {
            unsigned int content[12];
        };
        struct Entry **range = (struct Entry **)(r30 + 8);
        struct Entry *it = range[0];
        if (it) {
            // The original walks the 48-byte entries before freeing the backing array.
            for (; it != range[1]; ++it) {
            }
            fn_8265CA20(range[0]);
        }
        range[0] = 0;
        range[1] = 0;
        range[2] = 0;
        fn_8265CA20(r30);
    }
L_82597F64:
    r31 = self[529];
    self[530] = r23;
    if (r31 == 0)
        goto L_82597F88;
    r3 = r31 + 16;
    fn_8251E400(r3);
    r3 = r31;
    fn_82522ED8(r3);
    self[529] = r23;
L_82597F88:
    r3 = self[556];
    if (r3 == 0)
        goto L_82597FB0;
    fn_82522ED8(r3);
    r3 = self[557];
    if (r3 == 0)
        goto L_82597FA8;
    fn_82522ED8(r3);
L_82597FA8:
    self[556] = r23;
    self[557] = r23;
L_82597FB0:
    r31 = self[561];
    if (r31 == 0)
        goto L_82597FF8;
    r3 = r31;
    fn_82577C28(r3);
    r3 = *(const unsigned int *)(r31 + 52);
    if (r3 == 0)
        goto L_82597FD8;
    fn_82522ED8(r3);
    *(unsigned int *)(r31 + 52) = r23;
L_82597FD8:
    r3 = *(const unsigned int *)(r31 + 56);
    if (r3 == 0)
        goto L_82597FEC;
    fn_82522ED8(r3);
    *(unsigned int *)(r31 + 56) = r23;
L_82597FEC:
    r3 = r31;
    fn_82522ED8(r3);
    self[561] = r23;
L_82597FF8:
    r31 = self[562];
    if (r31 == 0)
        goto L_82598018;
    r3 = r31;
    destroySystem(r3);
    r3 = r31;
    fn_8265CA20(r3);
    self[562] = r23;
L_82598018:
    r11 = self[567];
    r31 = (unsigned int)&self[567];
    if (r11 == 0)
        goto L_82598030;
    r3 = r24;
    fn_825F4FE8(r3);
L_82598030:
    r31 = r31 + 4;
    r30 = 4;
L_82598038:
    r3 = *(const unsigned int *)r31;
    if (r3 == 0)
        goto L_82598048;
    r3 = (unsigned int)fn_82554DA8(r3);
L_82598048:
    r30 = r30 - 1;
    r31 = r31 + 4;
    if (r30 != 0)
        goto L_82598038;
    r31 = self[534];
    if (r31 == 0)
        goto L_825980B4;
    active = *(const int *)(r31 + 584);
    if (active == 0)
        goto L_8259809C;
    r30 = r31 + 560;
L_82598070:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_825F8580(r3, r4);
    active = *(const int *)(r31 + 584);
    if (active != 0)
        goto L_82598070;
    goto L_8259809C;
L_8259808C:
    if ((int)r11 <= 0)
        goto L_8259809C;
    r4 = r31 + 532;
    r3 = r31;
    r3 = (unsigned int)fn_825F8580(r3, r4);
L_8259809C:
    r11 = *(const unsigned int *)(r31 + 556);
    if ((int)r11 != 0)
        goto L_8259808C;
    r3 = r31;
    fn_82522ED8(r3);
    self[534] = r23;
L_825980B4:
    r29 = (unsigned int)&self[531];
    r31 = lbl_8327F874[0];
    if (r31 != 0)
        goto L_825980D4;
    r3 = (unsigned int)fn_82536CC8();
    lbl_8327F874[0] = r31 = r3;
L_825980D4:
    r3 = (unsigned int)audioVariant;
    r4 = *(const unsigned int *)r29;
    r4 = initAudioVariant(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82292928(r3, r4);
    r3 = (unsigned int)audioVariant;
    fn_82864898(r3);
    goto L_82598140;
L_825980F8:
    r11 = *(const unsigned int *)r31;
    if (r11 == 0)
        goto L_8259810C;
    r10 = *(const unsigned int *)(r31 + 4);
    *(unsigned int *)(r11 + 4) = r10;
L_8259810C:
    r11 = *(const unsigned int *)(r31 + 4);
    if (r11 == 0)
        goto L_82598120;
    r10 = *(const unsigned int *)r31;
    *(unsigned int *)(r11) = r10;
L_82598120:
    r3 = *(const unsigned int *)(r31 + 16);
    *(unsigned int *)(r31) = r23;
    *(unsigned int *)(r31 + 4) = r23;
    if (r3 == 0)
        goto L_82598138;
    fn_82522ED8(r3);
L_82598138:
    r3 = r31;
    fn_82522ED8(r3);
L_82598140:
    r31 = *(const unsigned int *)(r29 + 8);
    if (r31 != 0)
        goto L_825980F8;
    r31 = self[560];
    if (r31 == 0)
        goto L_82598184;
L_82598158:
    r3 = *(const unsigned int *)(r31 + 4);
    r30 = *(const unsigned int *)(r31 + 8);
    if (r3 == 0)
        goto L_8259816C;
    fn_825D6AD8(r3);
L_8259816C:
    r3 = r31;
    fn_82522ED8(r3);
    r31 = r30;
    if (r30 != 0)
        goto L_82598158;
    self[560] = r23;
L_82598184:
    r11 = self[587];
    if (r11 == 0)
        goto L_825981B4;
    r10 = 2;
    r11 = r22 + 12;
    ctr = r10;
L_8259819C:
    *(unsigned int *)(r11 + 4) = r23;
    *(unsigned int *)(r11 + 8) = r23;
    r11 = (unsigned int)(r11 + 8);
    if (--ctr != 0)
        goto L_8259819C;
    r3 = self[587];
    fn_825F9498(r3);
    self[587] = r23;
L_825981B4:
    r31 = self[588];
    if (r31 == 0)
        goto L_825981EC;
L_825981C0:
    r3 = *(const unsigned int *)(r31 + 4);
    r30 = *(const unsigned int *)(r31 + 8);
    if (r3 == 0)
        goto L_825981D4;
    fn_825FA960(r3);
L_825981D4:
    r3 = r31;
    fn_82522ED8(r3);
    r31 = r30;
    if (r30 != 0)
        goto L_825981C0;
    self[588] = r23;
L_825981EC:
    r31 = self[589];
    if (r31 == 0)
        goto L_82598228;
    r3 = *(const unsigned int *)r31;
    if (r3 == 0)
        goto L_82598218;
L_82598204:
    r30 = *(const unsigned int *)(r3 + 76);
    fn_82624BF0(r3);
    r3 = r30;
    if (r30 != 0)
        goto L_82598204;
L_82598218:
    *(unsigned int *)(r31) = r23;
    r3 = r31;
    fn_82522ED8(r3);
    self[589] = r23;
L_82598228:
    r3 = self[590];
    if (r3 == 0)
        goto L_8259823C;
    fn_825B3158(r3);
    self[590] = r23;
L_8259823C:
    r31 = self[591];
    if (r31 == 0)
        goto L_8259825C;
    r3 = r31;
    fn_82574890(r3);
    r3 = r31;
    fn_8265CA20(r3);
    self[591] = r23;
L_8259825C:
    r11 = self[592];
    r31 = (unsigned int)&self[592];
    if (r11 == 0)
        goto L_82598274;
    r3 = r31;
    fn_82545950(r3);
L_82598274:
    r11 = *(const unsigned int *)(r31 + 4);
    r3 = r31 + 4;
    if (r11 == 0)
        goto L_82598288;
    fn_82545A90(r3);
L_82598288:
    r11 = self[742];
    r31 = (unsigned int)&self[742];
    if (r11 == 0)
        goto L_825982A0;
    r3 = r31;
    fn_82545950(r3);
L_825982A0:
    r11 = *(const unsigned int *)(r31 + 4);
    r3 = r31 + 4;
    if (r11 == 0)
        goto L_825982B4;
    fn_82545A90(r3);
L_825982B4:
    r3 = *(const unsigned int *)(r31 + 8);
    if (r3 == 0)
        goto L_825982C8;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 8) = r23;
L_825982C8:
    r11 = self[615];
    r31 = (unsigned int)&self[615];
    if (r11 == 0)
        goto L_825982E0;
    r3 = r31;
    fn_82545950(r3);
L_825982E0:
    r11 = *(const unsigned int *)(r31 + 4);
    r3 = r31 + 4;
    if (r11 == 0)
        goto L_825982F4;
    fn_82545A90(r3);
L_825982F4:
    r11 = *(const unsigned int *)(r31 + 8);
    r3 = r31 + 8;
    if (r11 == 0)
        goto L_82598308;
    fn_82545A90(r3);
L_82598308:
    r3 = *(const unsigned int *)(r31 + 16);
    if (r3 == 0)
        goto L_8259831C;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(r31 + 16) = r23;
L_8259831C:
    r3 = *(const unsigned int *)(r31 + 12);
    if (r3 == 0)
        goto L_82598330;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(r31 + 12) = r23;
L_82598330:
    r31 = self[620];
    r28 = (unsigned int)&self[620];
    if (r31 == 0)
        goto L_825983CC;
L_82598340:
    r3 = *(const unsigned int *)(r31 + 4);
    r29 = *(const unsigned int *)(r31 + 36);
    if (r3 == 0)
        goto L_8259835C;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 4) = r23;
    *(unsigned int *)(r31 + 12) = r23;
L_8259835C:
    r3 = *(const unsigned int *)(r31 + 8);
    if (r3 == 0)
        goto L_82598374;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 8) = r23;
    *(unsigned int *)(r31 + 16) = r23;
L_82598374:
    r3 = *(const unsigned int *)(r31 + 32);
    *(unsigned int *)(r31 + 24) = r23;
    *(unsigned int *)(r31 + 20) = r23;
    if (r3 == 0)
        goto L_8259838C;
    r3 = (unsigned int)fn_8262FEC8(r3);
L_8259838C:
    r3 = *(const unsigned int *)r31;
    *(unsigned int *)(r31 + 32) = r23;
    *(unsigned int *)(r31 + 28) = r23;
    if (r3 == 0)
        goto L_825983B4;
L_825983A0:
    r30 = *(const unsigned int *)(r3 + 8);
    fn_82522ED8(r3);
    r3 = r30;
    if (r30 != 0)
        goto L_825983A0;
L_825983B4:
    *(unsigned int *)(r31) = r23;
    r3 = r31;
    fn_82522ED8(r3);
    r31 = r29;
    if (r29 != 0)
        goto L_82598340;
L_825983CC:
    r11 = *(const unsigned int *)(r28 + 4);
    r3 = r28 + 4;
    if (r11 == 0)
        goto L_825983E0;
    fn_82545950(r3);
L_825983E0:
    r11 = *(const unsigned int *)(r28 + 8);
    r3 = r28 + 8;
    if (r11 == 0)
        goto L_825983F4;
    fn_82545A90(r3);
L_825983F4:
    r11 = self[632];
    r31 = (unsigned int)&self[624];
    r3 = r31 + 32;
    if (r11 == 0)
        goto L_8259840C;
    fn_82545950(r3);
L_8259840C:
    r11 = *(const unsigned int *)(r31 + 36);
    r3 = r31 + 36;
    if (r11 == 0)
        goto L_82598420;
    fn_82545A90(r3);
L_82598420:
    r11 = *(const unsigned int *)(r31 + 40);
    r3 = r31 + 40;
    if (r11 == 0)
        goto L_82598434;
    fn_82545810(r3);
L_82598434:
    r3 = (unsigned int)&self[644];
    fn_825CE0F8(r3);
    r11 = self[732];
    r31 = (unsigned int)&self[728];
    r3 = r31 + 16;
    if (r11 == 0)
        goto L_82598454;
    fn_82545950(r3);
L_82598454:
    r11 = *(const unsigned int *)(r31 + 20);
    r3 = r31 + 20;
    if (r11 == 0)
        goto L_82598468;
    fn_82545A90(r3);
L_82598468:
    r11 = *(const unsigned int *)(r31 + 24);
    r3 = r31 + 24;
    if (r11 == 0)
        goto L_8259847C;
    fn_82545950(r3);
L_8259847C:
    r11 = *(const unsigned int *)(r31 + 28);
    r3 = r31 + 28;
    if (r11 == 0)
        goto L_82598490;
    fn_82545A90(r3);
L_82598490:
    r3 = *(const unsigned int *)(r31 + 32);
    if (r3 == 0)
        goto L_825984A4;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(r31 + 32) = r23;
L_825984A4:
    r31 = self[741];
    r27 = (unsigned int)&self[740];
    if (r31 == 0)
        goto L_82598500;
L_825984B4:
    r30 = *(const unsigned int *)r31;
    r29 = *(const unsigned int *)(r31 + 4);
    r3 = *(const unsigned int *)(r30 + 4);
    if (r3 == 0)
        goto L_825984DC;
L_825984C8:
    r28 = *(const unsigned int *)(r3 + 60);
    fn_82522ED8(r3);
    r3 = r28;
    if (r28 != 0)
        goto L_825984C8;
L_825984DC:
    *(unsigned int *)(r30 + 4) = r23;
    r3 = r30;
    fn_82522ED8(r3);
    r3 = r31;
    fn_82522ED8(r3);
    r31 = r29;
    if (r29 != 0)
        goto L_825984B4;
    *(unsigned int *)(r27 + 4) = r23;
L_82598500:
    r31 = *(const unsigned int *)r27;
    if (r31 == 0)
        goto L_82598530;
L_8259850C:
    r30 = *(const unsigned int *)(r31 + 8);
    r3 = *(const unsigned int *)r31;
    fn_825FA960(r3);
    r3 = r31;
    fn_82522ED8(r3);
    r31 = r30;
    if (r30 != 0)
        goto L_8259850C;
    *(unsigned int *)(r27) = r23;
L_82598530:
    r11 = self[788];
    r31 = (unsigned int)&self[787];
    r3 = r31 + 4;
    if (r11 == 0)
        goto L_82598548;
    fn_82545950(r3);
L_82598548:
    r3 = *(const unsigned int *)r31;
    if (r3 == 0)
        goto L_82598568;
L_82598554:
    r30 = *(const unsigned int *)(r3 + 36);
    fn_825F6898(r3);
    r3 = r30;
    if (r30 != 0)
        goto L_82598554;
L_82598568:
    *(unsigned int *)(r31) = r23;
    r3 = (unsigned int)&self[792];
    fn_825CFBE0(r3);
    r11 = self[835];
    r31 = (unsigned int)&self[835];
    if (r11 == 0)
        goto L_8259858C;
    r3 = r31;
    fn_82545950(r3);
L_8259858C:
    r11 = *(const unsigned int *)(r31 + 4);
    r3 = r31 + 4;
    if (r11 == 0)
        goto L_825985A0;
    fn_82545A90(r3);
L_825985A0:
    r9 = (unsigned int)&lbl_832967B8;
    r3 = *(const unsigned int *)r26;
    r11 = r23;
    r8 = (unsigned int)&lbl_832967B8;
    r10 = r23;
    *(unsigned int *)((&lbl_832967B8)) = r23;
    *(unsigned int *)(r8 + 104) = r23;
    if (r3 == 0)
        goto L_825985C8;
    fn_8252DE80(r3);
L_825985C8:
    r11 = (unsigned int)&lbl_832967A0;
    r31 = (unsigned int)&lbl_832967A0;
    r9 = *(const unsigned int *)(r31 + 16);
    if (r9 == 0)
        goto L_82598674;
    r10 = *(const unsigned int *)(r31 + 12);
    r8 = r23;
    r11 = *(const unsigned int *)r31;
    r10 = r10 + r9;
    if (r11 == 0)
        goto L_82598604;
    r11 = *(const unsigned int *)r11;
    if (r11 == 0)
        goto L_82598604;
    r8 = *(const unsigned int *)r11;
L_82598604:
    r11 = r10 - 1;
    if (r8 == 0)
        goto L_82598628;
    r10 = *(const unsigned int *)r8;
    if (r10 == 0)
        goto L_82598628;
    r10 = *(const unsigned int *)r10;
    if (r10 != 0)
        goto L_82598630;
L_82598628:
    r9 = r23;
    goto L_82598634;
L_82598630:
    r9 = *(const unsigned int *)r10;
L_82598634:
    r10 = *(const unsigned int *)(r9 + 8);
    if (r10 > r11)
        goto L_82598644;
    r11 = r11 - r10;
L_82598644:
    r10 = *(const unsigned int *)(r9 + 4);
    r11 = (r11 << 2);
    r3 = *(const unsigned int *)(r11 + r10);
    fn_8252DD58(r3);
    r11 = *(const unsigned int *)(r31 + 16);
    if (r11 == 0)
        goto L_82598674;
    r11 = r11 - 1;
    *(unsigned int *)(r31 + 16) = r11;
    if (r11 != 0)
        goto L_82598674;
    r11 = r23;
    *(unsigned int *)(r31 + 12) = r23;
L_82598674:
    r4 = self[20];
    if (r4 == 0)
        goto L_825986A0;
    r3 = r24;
    fn_82598C60(r3, r4);
    r11 = self[20];
    r3 = r11;
    r11 = *(const unsigned int *)(r11 + 376);
    ctr = r11;
    r3 = ((unsigned int (*)(unsigned int))ctr)(r3);
    self[20] = r23;
L_825986A0:
    r3 = self[563];
    fn_82522ED8(r3);
    self[563] = r23;
    r31 = (unsigned int)&self[816];
    r3 = r31 + 4;
    fn_8251E400(r3);
    r3 = r31 + 24;
    fn_8251E400(r3);
    r11 = (unsigned int)&self[827];
    r29 = r11 + 4;
    r31 = self[828];
    r30 = self[829];
    goto L_825986E0;
L_825986D4:
    r3 = r31;
    fn_825D1EC8(r3);
    r31 = r31 + 256;
L_825986E0:
    if (r31 < r30)
        goto L_825986D4;
    r3 = r29;
    fn_8251E400(r3);
    fn_8256A938();
    r3 = (unsigned int)fn_8256BF18();
    r4 = r24;
    fn_8256CE20(r3, r4);
    fn_8251FB10();
    r31 = self[852];
    if (r31 == 0)
        goto L_82598728;
    r5 = 0;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = r31;
    fn_8265CA20(r3);
L_82598728:
    r3 = r24;
    fn_82522ED8(r3);
    return;
}
