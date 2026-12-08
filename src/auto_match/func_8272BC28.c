extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_8267C498(void *object);
extern int fn_826824B0();
extern int fn_8268C210();
extern int *fn_8269A190(int *object, int pool, unsigned int *name);
extern int fn_8269A458();
extern int fn_8269AE88();
extern int fn_8269B888();
extern int fn_826B1560();
extern int fn_82705498();
extern int fn_8271FCF8();
extern int fn_8271FDB0();
extern void **fn_827224E0(void **object, int info, int services, unsigned int *color);
extern int fn_827228C8();
extern int fn_82722B00();
extern int fn_82725328();
extern int fn_82727520();
extern int fn_82799B80();
extern int fn_82799BA8();
extern int fn_82799BD0();
extern int fn_8279B2C8();
extern int fn_827A22A8();
extern char lbl_82011418[];
extern char lbl_8201146C[];
extern char lbl_82011478[];

unsigned int *fn_8272BC28(unsigned int *self, int config, int definition, int *services,
                          unsigned int *initialColor)

{
    unsigned char disable;
    unsigned char runExtra;
    int iVar5;
    int uVar2;
    int uVar3;
    int iVar6;
    int lVar4;
    unsigned int uVar7;
    unsigned char bVar8;
    unsigned short uVar9;
    unsigned int *puVar10;

    union {
        unsigned int rgba;

        struct {
            unsigned char a, r, g, b;
        } channel;
    } color;

    unsigned int black;
    unsigned int white;

    color.rgba = *initialColor;
    fn_827224E0((void **)self, definition, (int)services, &color.rgba);
    self[0x27] = config;
    *self = (unsigned int)lbl_82011478;
    disable = 0;
    self[3] = (unsigned int)lbl_8201146C;
    self[0x1a] = (unsigned int)lbl_82011418;
    self[0x28] = 0;
    puVar10 = self + 0x1a;
    iVar5 = (*(int (**)(int *))(*services + 0x5c))(services);
    fn_8269A190((int *)(self + 0x2d), *(int *)(iVar5 + 0x78) + 0x254, (unsigned int *)(config + 0x4c));
    *(unsigned char *)(self + 0x2e) = 0;
    fn_8268C210(self + 0x33);
    self[0x34] = 0;
    *(unsigned char *)(self + 0x35) = 1;
    fn_82725328(self + 0x36);
    self[0x3a] = 0;
    self[0x3b] = 0;
    self[0x29] = *(int *)(definition + 0x1c) + 0x18;
    *(unsigned short *)(self + 0x32) = 0;
    self[0x2a] = *(unsigned int *)(config + 0x54);
    *(unsigned short *)(self + 0x32) = *(unsigned short *)(config + 0x50) & 4;
    if ((*(unsigned short *)(config + 0x50) >> 7 & 1) == 0) {
        uVar9 = *(unsigned short *)(self + 0x32) & 0xfffd;
    } else {
        uVar9 = *(unsigned short *)(self + 0x32) | 2;
    }
    *(unsigned short *)(self + 0x32) = uVar9;
    color.channel.r = 0;
    color.channel.g = 0;
    color.channel.b = 0;
    color.channel.a = 0;
    black = color.rgba;
    color.channel.r = 0xff;
    color.channel.g = 0xff;
    color.channel.b = 0xff;
    color.channel.a = 0;
    white = color.rgba;
    *(unsigned short *)(self + 0x32) = *(unsigned short *)(self + 0x32) | 0x80;
    self[0x39] = 0;
    self[0x2b] = white;
    self[0x2c] = black;
    if ((*(unsigned short *)(config + 0x50) >> 6 & 1) != 0) {
        *(unsigned char *)(self + 0x2b) = 0xff;
        *(unsigned char *)(self + 0x2c) = 0xff;
    }
    iVar5 = (*(int (**)(int *))(*services + 0x40))(services);
    uVar2 = fn_8269A458(self);
    uVar3 = fn_8269AE88(self);
    iVar6 = fn_826B1560(uVar3, uVar2, 10);
    if (iVar6 != 0) {
        *(unsigned int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1U & 0x8fffffff;
    }
    if (self[0x1b] != 0) {
        fn_826824B0(self[0x1b]);
    }
    self[0x1b] = iVar6;
    lVar4 = (*(int (**)(int *))(*services + 0x5c))(services);
    fn_8271FCF8(lVar4 + 0x78, puVar10);
    uVar2 = (*(int (**)(int *))(*services + 0x5c))(services);
    fn_8271FDB0(uVar2, puVar10, puVar10);
    iVar6 = fn_82705498(iVar5);
    if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    lVar4 = (int)fn_8267B890(*(void **)(iVar5 + 0x14), 0x140, 0);
    if (lVar4 == 0) {
        uVar7 = 0;
    } else {
        uVar2 = fn_8269B888(self);
        uVar3 = (*(int (**)(int *))(*services + 0x4c))(services);
        uVar7 = fn_827A22A8(lVar4, iVar6, uVar3, uVar2);
    }
    if (self[0x28] != 0) {
        fn_8267C498((void *)self[0x28]);
    }
    self[0x28] = uVar7;
    fn_827228C8(uVar7, self + 0x36);
    *(unsigned char *)(*(int *)(self[0x28] + 8) + 0x20) =
        *(unsigned char *)(*(int *)(self[0x28] + 8) + 0x20) | 2;
    fn_82727520(self);
    if (0 < *(int *)(config + 0x34)) {
        *(int *)(self[0x28] + 0x108) = *(int *)(config + 0x34);
    }
    fn_8279B2C8(self[0x28], config + 0x1c, 1);
    if ((*(unsigned char *)(config + 0x50) & 1) != 0) {
        *(unsigned char *)(self[0x28] + 0x13d) = *(unsigned char *)(self[0x28] + 0x13d) | 0x20;
        *(unsigned char *)(self[0x28] + 0x13d) = *(unsigned char *)(self[0x28] + 0x13d) | 0x40;
    }
    iVar5 = self[0x28];
    if ((*(unsigned short *)(config + 0x50) >> 1 & 1) == 0) {
        bVar8 = *(unsigned char *)(iVar5 + 0x13d) & 0xfb;
    } else {
        bVar8 = *(unsigned char *)(iVar5 + 0x13d) | 4;
    }
    *(unsigned char *)(iVar5 + 0x13d) = bVar8;
    uVar9 = *(unsigned short *)(config + 0x50);
    runExtra = (unsigned char)((uVar9 >> 4) & 1);
    if (runExtra) {
        if (((uVar9 & 1) == 0) || ((uVar9 >> 1 & 1) == 0)) {
            disable = 1;
        }
    }
    if (disable) {
        fn_82799B80(self[0x28]);
    }
    if (runExtra) {
        fn_82799BA8(self[0x28]);
    }
    if ((*(unsigned short *)(config + 0x50) & 1) != 0) {
        fn_82799BD0(self[0x28]);
    }
    if ((*(unsigned short *)(self + 0x32) >> 2 & 1) != 0) {
        *(unsigned char *)(self[0x28] + 0x13d) = *(unsigned char *)(self[0x28] + 0x13d) | 0x10;
    }
    if ((*(unsigned short *)(self[0x27] + 0x50) >> 10 & 1) != 0) {
        *(unsigned char *)(self[0x28] + 0x13d) = *(unsigned char *)(self[0x28] + 0x13d) | 0x40;
    }
    if (*(int *)(self[0x28] + 0x114) == 0) {
        uVar9 = *(unsigned short *)(self[0x27] + 0x50) >> 3;
    } else {
        uVar9 = *(unsigned short *)(*(int *)(self[0x28] + 0x114) + 0x68);
    }
    if (((uVar9 & 1) == 0) || ((*(unsigned short *)(self[0x27] + 0x50) >> 5 & 1) != 0)) {
        fn_82722B00(self);
    }
    if (iVar6 != 0) {
        fn_8267C498((void *)iVar6);
    }
    return self;
}
