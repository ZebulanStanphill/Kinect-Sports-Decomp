typedef struct Decoder Decoder;

extern const char lbl_820FFA40[];
extern const char lbl_820FFCE8[];
extern const char lbl_820FFFD8[];
extern const char lbl_82100230[];
extern const char lbl_82100448[];
extern const char lbl_821005E8[];
extern const char lbl_82100788[];
extern const char lbl_82100A48[];
extern const char lbl_82100CD8[];
extern const char lbl_82101E10[];
extern const char lbl_82102F48[];
extern const char lbl_82103150[];
extern const char lbl_82103358[];
extern const char lbl_82103560[];
extern const char lbl_82103768[];
extern const char lbl_82103870[];
extern const char lbl_82103A58[];
extern const char lbl_82103C40[];
extern const char lbl_82103E28[];
extern const char lbl_82104010[];
extern const char lbl_82104118[];
extern const char lbl_82104220[];
extern const char lbl_82104328[];
extern const char lbl_82104430[];
extern const char lbl_82104558[];
extern const char lbl_82104680[];
extern const char lbl_821047A8[];
extern const char lbl_821048D0[];
extern const char lbl_82104A00[];
extern const char lbl_82104B30[];
extern const char lbl_82104C60[];
extern const char lbl_82104D90[];
extern const char lbl_82104DD0[];
extern const char lbl_82104E10[];
extern const char lbl_82104E50[];
extern const char lbl_82104E90[];
extern const char lbl_82104ED8[];
extern const char lbl_82104F20[];
extern const char lbl_82104F64[];
extern const char lbl_82104F88[];
extern const char lbl_82104FAC[];
extern const char lbl_82196582[];

extern void fn_82923B38(unsigned);
extern int fn_82C45138(Decoder *);
extern int fn_82C4E7C0(Decoder *);
extern void fn_82C50660(Decoder *);
extern int fn_82C50D30(Decoder *);
extern int fn_82C50F98(Decoder *, int, int);
extern int fn_82C51DB0(Decoder *);
extern Decoder *fn_82C53370(Decoder *, int);
extern void fn_82C53488(Decoder *);
extern void fn_82C53608(Decoder *);
extern int fn_82C53AE8(Decoder *, int, int);
extern unsigned fn_82C562F0(void *, unsigned, const char *);
extern unsigned fn_82C56398(void *, unsigned, const char *);
extern void fn_82C5E4C8(Decoder *);
extern void fn_82C69448(unsigned, unsigned);
extern int fn_82C74220(Decoder *);
extern void fn_82C787E8(Decoder *, unsigned);
extern int fn_82C7B980(Decoder *);
extern void fn_82C95078(Decoder *);
extern void fn_82C9A740(unsigned);
extern int fn_82C9D898(void);
extern void fn_82CAA950(Decoder *);
extern void *fn_82CABB00(int, int);
typedef struct FrameBuffers {
    int pad[13];
    int (*callback)(); /* 0x34 */
} FrameBuffers;
extern FrameBuffers *fn_82CABE30(void);

extern int fn_82CACF10(Decoder *, unsigned);
extern int fn_82CAD4C0(Decoder *, unsigned, unsigned, const char *, int);
extern void fn_82CBBC30(Decoder *);

struct Decoder {
    char pad0[0x54];
    unsigned mode;
    char pad58[0x88 - 0x58];
    int mbWidth;
    int mbHeight;
    char pad90[0xF8 - 0x90];
    unsigned fieldF8;
    unsigned fieldFC;
    char pad100[0x118 - 0x100];
    unsigned field118;
    unsigned field11C;
    char pad120[0x14C - 0x120];
    unsigned field14C;
    char pad150[0x164 - 0x150];
    unsigned field164;
    unsigned field168;
    unsigned field16C;
    unsigned field170;
    unsigned field174;
    unsigned field178;
    unsigned rowStart;
    unsigned field180;
    unsigned rowStorage;
    unsigned field188;
    char pad18C[0x198 - 0x18C];
    unsigned field198;
    char pad19C[0x1C4 - 0x19C];
    unsigned field1C4;
    char pad1C8[0x1DC - 0x1C8];
    unsigned field1DC;
    char pad1E0[0x6E0 - 0x1E0];
    unsigned field6E0;
    unsigned field6E4;
    unsigned aligned128;
    unsigned field6EC;
    unsigned motionBase;
    unsigned motionSecond;
    unsigned flagsBase;
    unsigned flagsSecond;
    unsigned interlaced;
    unsigned field704;
    char pad708[0x754 - 0x708];
    unsigned field754;
    unsigned field758;
    char pad75C[0x79C - 0x75C];
    unsigned field79C;
    char pad7A0[0x7B0 - 0x7A0];
    FrameBuffers *buffers;
    void *rowBuffer;
    unsigned tables;
    char pad7BC[0x860 - 0x7BC];
    unsigned field860;
    char pad864[0x950 - 0x864];
    int field950;
    int field954;
    int field958;
    int field95C;
    int field960;
    int field964;
    int field968;
    int field96C;
    char pad970[0xBBC - 0x970];
    unsigned fieldBBC;
    unsigned fieldBC0;
    unsigned fieldBC4;
    char padBC8[0xC0C - 0xBC8];
    unsigned fieldC0C;
    unsigned fieldC10;
    char padC14[0xC2C - 0xC14];
    int fieldC2C;
    int fieldC30;
    char padC34[0xC3C - 0xC34];
    int fieldC3C;
    int fieldC40;
    int fieldC44;
    int fieldC48;
    char padC4C[0xC90 - 0xC4C];
    int (*frameCallback)();
    char padC94[0xD30 - 0xC94];
    unsigned tableContext;
    char padD34[0xD40 - 0xD34];
    unsigned stripeCount;
    unsigned fieldD44;
    unsigned fieldD48;
    unsigned fieldD4C;
    unsigned fieldD50;
    char padD54[0xD64 - 0xD54];
    unsigned fieldD64;
    char padD68[0xD74 - 0xD68];
    unsigned fieldD74;
    unsigned fieldD78;
    char padD7C[0xD84 - 0xD7C];
    unsigned fieldD84;
    char padD88[0xD8C - 0xD88];
    unsigned fieldD8C;
    char padD90[0xD94 - 0xD90];
    unsigned fieldD94;
    unsigned fieldD98;
    unsigned fieldD9C;
    unsigned fieldDA0;
    unsigned fieldDA4;
    char padDA8[0xE80 - 0xDA8];
    unsigned options;
    char padE84[0xE94 - 0xE84];
    unsigned fieldE94;
    unsigned fieldE98;
    char padE9C[0xEA0 - 0xE9C];
    unsigned fieldEA0;
    char padEA4[0xF68 - 0xEA4];
    unsigned fieldF68;
    char padF6C[0xF84 - 0xF6C];
    unsigned fieldF84;
    unsigned fieldF88;
    int fieldF8C;
    char padF90[0xF94 - 0xF90];
    unsigned fieldF94;
    char padF98[0xFAC - 0xF98];
    unsigned fieldFAC;
    char padFB0[0xFC4 - 0xFB0];
    unsigned fieldFC4;
    unsigned fieldFC8;
    char padFCC[0x39E4 - 0xFCC];
    unsigned field39E4;
    char pad39E8[0x39F4 - 0x39E8];
    int field39F4;
    char pad39F8[0x3A04 - 0x39F8];
    unsigned field3A04;
    unsigned field3A08;
    unsigned field3A0C;
    unsigned field3A10;
    char pad3A14[0x3A18 - 0x3A14];
    unsigned field3A18;
    unsigned field3A1C;
    unsigned field3A20;
    unsigned field3A24;
    char pad3A28[0x3B98 - 0x3A28];
    int field3B98;
    char pad3B9C[0x3BA0 - 0x3B9C];
    unsigned field3BA0;
    unsigned field3BA4;
    char pad3BA8[0x3BB0 - 0x3BA8];
    unsigned workspace;
    unsigned alignedWorkspace;
    char pad3BB8[0x3BC8 - 0x3BB8];
    unsigned field3BC8;
    unsigned field3BCC;
    unsigned field3BD0;
    unsigned field3BD4;
    unsigned field3BD8;
    unsigned field3BDC;
    unsigned field3BE0;
    unsigned field3BE4;
    char pad3BE8[0x3BEC - 0x3BE8];
    unsigned field3BEC;
    char pad3BF0[0x3BF4 - 0x3BF0];
    unsigned field3BF4;
    char pad3BF8[0x3BFC - 0x3BF8];
    unsigned field3BFC;
    char pad3C00[0x3C48 - 0x3C00];
    int field3C48;
    char pad3C4C[0x3CAC - 0x3C4C];
    unsigned field3CAC;
    int version;
    char pad3CB4[0x3CEC - 0x3CB4];
    unsigned field3CEC;
    unsigned field3CF0;
    char pad3CF4[0x3CFC - 0x3CF4];
    unsigned field3CFC;
    unsigned field3D00;
    char pad3D04[0x3D0C - 0x3D04];
    unsigned field3D0C;
    char pad3D10[0x3DE0 - 0x3D10];
    void (*callback)(unsigned);
    char pad3DE4[0x3E5C - 0x3DE4];
    unsigned field3E5C;
    char pad3E60[0x50C8 - 0x3E60];
    unsigned field50C8;
    unsigned field50CC;
    unsigned field50D0;
    char pad50D4[0x50D8 - 0x50D4];
    unsigned field50D8;
    unsigned field50DC;
    unsigned field50E0;
    char pad50E4[0x5118 - 0x50E4];
    unsigned field5118;
    char pad511C[0x5420 - 0x511C];
    unsigned field5420;
    unsigned field5424;
    unsigned field5428;
    char pad542C[0x5430 - 0x542C];
    unsigned field5430;
    char pad5434[0x5440 - 0x5434];
    unsigned field5440;
    char pad5444[0x549C - 0x5444];
    unsigned field549C;
    unsigned field54A0;
    unsigned field54A4;
    unsigned field54A8;
    unsigned field54AC;
    unsigned field54B0;
    unsigned field54B4;
    char pad54B8[0x54BC - 0x54B8];
    unsigned field54BC;
    unsigned field54C0;
    unsigned field54C4;
    unsigned field54C8;
    unsigned field54CC;
    char pad54D0[0x5518 - 0x54D0];
    unsigned field5518;
    unsigned field551C;
    unsigned field5520;
    unsigned field5524;
    unsigned field5528;
    unsigned field552C;
    unsigned field5530;
    unsigned field5534;
    unsigned field5538;
    unsigned field553C;
    unsigned field5540;
    unsigned field5544;
    unsigned field5548;
    unsigned field554C;
    unsigned field5550;
    unsigned field5554;
    char pad5558[0x5568 - 0x5558];
    unsigned field5568;
    unsigned field556C;
    unsigned field5570;
    unsigned field5574;
    int pixels;
    unsigned field557C;
    unsigned field5580;
    unsigned field5584;
    int width;
    int height;
    unsigned field5590;
    unsigned field5594;
    unsigned field5598;
    unsigned field559C;
    unsigned field55A0;
    char pad55A4[0x55AC - 0x55A4];
    unsigned field55AC;
    unsigned field55B0;
    unsigned field55B4;
    unsigned field55B8;
    unsigned field55BC;
    char pad55C0[0x55C4 - 0x55C0];
    unsigned field55C4;
    unsigned field55C8;
    unsigned field55CC;
    char pad55D0[0x55D4 - 0x55D0];
    unsigned field55D4;
    unsigned field55D8;
    char pad55DC[0x55EC - 0x55DC];
    unsigned field55EC;
    char pad55F0[0x55F4 - 0x55F0];
    unsigned field55F4;
    unsigned field55F8;
    unsigned field55FC;
    char pad5600[0x5604 - 0x5600];
    unsigned scratchA;
    unsigned scratchB;
    unsigned scratchSize;
    char pad5610[0x5628 - 0x5610];
    int field5628;
    int field562C;
    unsigned field5630;
    unsigned field5634;
    unsigned field5638;
    unsigned field563C;
    unsigned field5640;
    char pad5644[0x564C - 0x5644];
    unsigned field564C;
    char pad5650[0x5678 - 0x5650];
    unsigned field5678;
    char pad567C[0x5680 - 0x567C];
    unsigned field5680;
    unsigned field5684;
    unsigned field5688;
    unsigned field568C;
    unsigned field5690;
    unsigned field5694;
    unsigned field5698;
    unsigned field569C;
    unsigned field56A0;
    unsigned field56A4;
    unsigned field56A8;
    char pad56AC[0x56D8 - 0x56AC];
    unsigned field56D8;
    unsigned field56DC;
    unsigned field56E0;
    char pad56E4[0x56E8 - 0x56E4];
    unsigned field56E8;
    unsigned field56EC;
    char pad56F0[0x5710 - 0x56F0];
    int field5710;
    unsigned field5714;
    unsigned field5718;
    unsigned field571C;
    int field5720;
    char pad5724[0x5744 - 0x5724];
    int field5744;
    unsigned field5748;
    char pad574C[0x5788 - 0x574C];
    int field5788;
    int field578C;
    char pad5790[0x5DA0 - 0x5790];
    unsigned field5DA0;
    unsigned field5DA4;
    char pad5DA8[0x6070 - 0x5DA8];
    int allocator;
    char pad6074[0x60A0 - 0x6074];
    unsigned field60A0;
    char pad60A4[0xB138 - 0x60A4];
    unsigned fieldB138;
    unsigned fieldB13C;
    char padB140[0xB148 - 0xB140];
    unsigned fieldB148;
    unsigned fieldB14C;
    char padB150[0xB154 - 0xB150];
    unsigned fieldB154;
    unsigned short fieldB158;
    unsigned short fieldB15A;
    unsigned short fieldB15C;
    unsigned short fieldB15E;
    unsigned fieldB160;
    char padB164[0xB2E8 - 0xB164];
    unsigned __int64 fieldB2E8;
};

int fn_82C53BD0(Decoder *dec, unsigned fourcc, int options, int width, int height, int mode)

{
    unsigned ctx = (unsigned)dec;
    unsigned aligned;
    int result;
    unsigned buffer;
    int status;
    unsigned tables;
    void *heap;

    /* Initialize the decoder and its embedded tables. */
    dec->options = options;
    dec->field5440 = 0;
    dec->field198 = 0;
    dec->field55B4 = 0;
    dec->field55B8 = 0;
    heap = (void *)(dec->allocator + 8);
    dec->field55C4 = 0;
    dec->field55C8 = 0;
    dec->field55CC = 0;
    dec->field55BC = 0;
    dec->field16C = 0;
    dec->field168 = 0;
    dec->field170 = 0;
    dec->field174 = 0;
    dec->field178 = 0;
    dec->field164 = 0;
    dec->field3CAC = 1;
    dec->field1C4 = 1;
    dec->field79C = 1;
    dec->field3CEC = 1000;
    dec->field3CFC = 0;
    dec->field3CF0 = 1;
    dec->fieldF84 = 0;
    dec->fieldF88 = 0;
    dec->fieldF94 = 0;
    dec->fieldBC4 = 0;
    dec->fieldBC0 = 0;
    dec->fieldBBC = 0;
    dec->field704 = 0;
    dec->field3A0C = 0;
    dec->field3A10 = 0;
    dec->field3A08 = 0;
    dec->field39F4 = 0;
    dec->fieldD4C = 1;
    dec->fieldD50 = 0;
    dec->fieldD48 = 0;
    dec->fieldB148 = 0;
    dec->field55B0 = 0;
    dec->fieldB2E8 = 0;
    dec->field55EC = 0;
    *(unsigned *)(ctx + 22000) = 0;
    dec->field55F4 = 0;
    dec->field55FC = 0;
    dec->field55F8 = 0;
    dec->field3A18 = 0;
    dec->field3A1C = 0;
    dec->field3A20 = 0;
    dec->field118 = 0;
    fn_82C69448(ctx + 0xeb8, 0);
    fn_82C69448(ctx + 0xeac, 0);
    dec->fieldD78 = 0;
    dec->fieldC10 = 0;
    dec->fieldC0C = 0;
    dec->field3BC8 = 0;
    dec->field3BCC = 0;
    dec->field3BD0 = 0;
    dec->field3BD4 = 0;
    dec->field3BD8 = 0;
    dec->field3BDC = 0;
    dec->field3BE0 = 0;
    dec->field3D00 = 0;
    dec->fieldD84 = 0;
    fn_82C69448(ctx + 0xebc, 0);
    dec->field3BE4 = 0;
    dec->field3BFC = 0;
    dec->field3BEC = 0;
    dec->field3BF4 = 0;
    dec->fieldD94 = 0;
    dec->fieldD98 = 0;
    dec->fieldD8C = 0;
    dec->fieldFC = 0;
    dec->fieldD9C = 0;
    dec->fieldDA0 = 0;
    fn_82923B38(ctx + 0x7c8);
    fn_82923B38(ctx + 0x7d4);
    fn_82923B38(ctx + 0x7fc);
    fn_82923B38(ctx + 0x808);
    fn_82923B38(ctx + 0x814);
    fn_82923B38(ctx + 0x820);
    fn_82923B38(ctx + 0x848);
    fn_82923B38(ctx + 0x854);
    fn_82923B38(ctx + 0x864);
    fn_82923B38(ctx + 0x870);
    fn_82923B38(ctx + 0x87c);
    fn_82923B38(ctx + 0x888);
    fn_82923B38(ctx + 0x894);
    fn_82923B38(ctx + 0x8a0);
    fn_82923B38(ctx + 0x8ac);
    fn_82923B38(ctx + 0x8b8);
    fn_82923B38(ctx + 0x8c4);
    fn_82923B38(ctx + 0x980);
    fn_82923B38(ctx + 0x8d0);
    fn_82923B38(ctx + 0x8ec);
    fn_82923B38(ctx + 0x8f8);
    fn_82923B38(ctx + 0x904);
    fn_82923B38(ctx + 0x910);
    fn_82923B38(ctx + 0x91c);
    fn_82923B38(ctx + 0x928);
    fn_82923B38(ctx + 0x934);
    fn_82923B38(ctx + 0x940);
    dec->field860 = 0;
    fn_82923B38(ctx + 0x5758);
    fn_82923B38(ctx + 0x5764);
    fn_82923B38(ctx + 0x5770);
    fn_82923B38(ctx + 0x577c);
    fn_82923B38(ctx + 0x574c);
    fn_82C50660(dec);
    dec->fieldFAC = 0;
    dec->motionBase = 0;
    dec->flagsBase = 0;
    dec->rowStart = 0;
    dec->field180 = 0;
    dec->rowStorage = 0;
    dec->field188 = 0;
    dec->fieldB14C = 0;
    dec->fieldB138 = 0;
    dec->field3E5C = 0;
    dec->field5DA4 = 0;
    dec->field5DA0 = 0;
    dec->interlaced = 0;
    dec->field3A24 = 0;
    dec->field11C = 0;
    dec->fieldFC8 = 0;
    dec->field1DC = 0;
    dec->field39E4 = 0;
    dec->field3BA4 = 0;
    dec->workspace = 0;
    dec->alignedWorkspace = 0;
    dec->fieldFC4 = 0;
    dec->fieldD74 = 0;
    dec->fieldB13C = 0;
    dec->field50C8 = 0;
    dec->fieldDA4 = 0;
    dec->field5430 = 0;
    dec->field50D8 = 0;
    dec->field50DC = 0;
    dec->field50E0 = 0;
    dec->field5118 = 0;
    dec->field50CC = 0;
    dec->field50D0 = 0;
    dec->field54C8 = 0;
    dec->field54CC = 0;
    dec->field54BC = 1;
    dec->field54C4 = 1;
    dec->field54C0 = 1;
    dec->field5420 = 0;
    dec->field5424 = 1;
    dec->field5428 = 0;
    dec->field5568 = 0;
    dec->field556C = 0;
    dec->fieldD64 = 0;
    dec->field5678 = 0;
    dec->field569C = 0;
    dec->field56A0 = 0;
    dec->field56A4 = 0;
    dec->field54AC = 1;
    dec->field54B4 = 1;
    dec->field54B0 = 1;
    dec->field5680 = 0;
    dec->field5684 = 0;
    dec->field5688 = 0;
    dec->field568C = 0;
    dec->field5690 = 0;
    dec->field5694 = 0;
    dec->field5698 = 0;
    dec->field549C = 0;
    dec->field54A0 = 0;
    dec->field54A4 = 0;
    dec->field54A8 = 0;
    dec->field5518 = 0;
    dec->field551C = 0;
    dec->field5520 = 0;
    dec->field5524 = 0;
    dec->field5528 = 0;
    dec->field552C = 0;
    dec->field5530 = 0;
    dec->field5534 = 0;
    dec->field5538 = 0;
    dec->field553C = 0;
    dec->field5540 = 0;
    dec->field5544 = 0;
    dec->field5548 = 0;
    dec->field554C = 0;
    dec->field5550 = 0;
    dec->field5554 = 0;
    dec->field14C = 0;
    dec->field3D0C = 0;
    dec->field5590 = 1;
    dec->field557C = 1;
    dec->field5580 = 1;
    dec->field5584 = 0;
    dec->field5570 = 0;
    dec->field5574 = 0;
    dec->pixels = 0;
    dec->height = 0;
    dec->width = 0;
    dec->field3C48 = 0;
    dec->field60A0 = 100;
    dec->field55AC = 0;
    dec->field56A8 = 0;
    dec->field5630 = 0;
    dec->field564C = 0;
    dec->field559C = 0;
    dec->field55A0 = 0;
    dec->field55D8 = 0;
    dec->field55D4 = 0;
    dec->field5594 = 0;
    dec->field5598 = 0;
    dec->field5634 = 0;
    dec->field5638 = 0;
    dec->field563C = 0;
    dec->field5640 = 0;
    dec->field56D8 = 0;
    dec->field56DC = 0;
    dec->field56E0 = 0;
    dec->field56E8 = 1;
    dec->field56EC = 0;
    dec->field754 = 0;
    dec->field758 = 0;
    dec->fieldB154 = 0;
    dec->fieldB158 = 0;
    dec->fieldB15A = 0;
    dec->fieldB15C = 0;
    dec->fieldB15E = 0;
    dec->fieldB160 = 0;
    dec->field5710 = 0;
    dec->field5714 = 0;
    dec->field5718 = 1;
    dec->field571C = 0;
    dec->field5720 = 0;
    dec->field5744 = 0;
    dec->field5748 = 0;
    dec->field3B98 = 0;
    dec->field5788 = 1;
    dec->field578C = 1;
    dec->field3BA0 = 0xffffffff;

    /* Select the WMV or MPEG-4 variant from the stream FourCC. */
    if (fourcc == 0x574d5632 || fourcc == 0x776d7632) {
        dec->version = 5;
    } else if (fourcc == 0x574d5633 || fourcc == 0x776d7633) {
        dec->version = 6;
    } else if (fourcc == 0x574d5641 || fourcc == 0x776d7661) {
        dec->version = 7;
    } else if (fourcc == 0x574d5631 || fourcc == 0x776d7631) {
        dec->version = 4;
    } else if (fourcc == 0x4d503433 || fourcc == 0x6d703433) {
        dec->version = 3;
    } else if (fourcc == 0x4d503432 || fourcc == 0x6d703432) {
        dec->version = 2;
    } else if (fourcc == 0x4d503453 || fourcc == 0x6d703473) {
        dec->version = 0;
    } else if (fourcc == 0x574d5650 || fourcc == 0x776d7670) {
        dec->version = 6;
    } else if (fourcc == 0x57565032 || fourcc == 0x77767032) {
        dec->version = 7;
        dec->field3C48 = 1;
    } else if (fourcc == 0x574d5652 || fourcc == 0x776d7672) {
        dec->version = 7;
        dec->field5710 = 1;
        if (dec->field578C == 0) {
            dec->field5744 = 1;
            dec->field5720 = 1;
            dec->field5788 = 1;
            dec->field3B98 = 1;
        } else {
            dec->field5744 = 0;
            dec->field5720 = 0;
            dec->field5788 = 0;
            dec->field3B98 = 1;
        }
    } else {
        return -6;
    }
    if (dec->version >= 6) {
        dec->field3A04 = 1;
        dec->fieldFAC = 1;
        dec->fieldF68 = 0;
        dec->field39E4 = 1;
    }
    result = fn_82C45138(dec);
    if (result != 0) {
        dec->field3A04 = 0;
    } else {
        dec->field3A04 = 1;
    }
    if (dec->version != 6 || dec->fieldF8C != 0 || fn_82C45138(dec) != 0) {
        dec->field3E5C = 0;
    }
    /* The original repeats this default on each of these paths. */
    dec->stripeCount = 1;
    if (0 < dec->field39F4) {
        dec->stripeCount = 1;
    }
    if (dec->version == 7) {
        dec->stripeCount = 1;
        dec->field5118 = 1;
    }

    /* Both setup paths consume the decoder pointer left in r3 by fn_82C53370. */
    if (dec->version == 7) {
        fn_82C9D898();
        fn_82C53488(fn_82C53370(dec, 1));
        fn_82C53608(dec);
        result = fn_82C45138(dec);
        if ((result == 0) || (dec->field5710 == 0)) {
            dec->field39F4 = 1;
        } else {
            dec->field39F4 = 0;
        }
        dec->scratchSize = 0x1000;
        buffer = fn_82C562F0(heap, 0x1000, lbl_82196582);
        dec->scratchA = buffer;
        if (buffer == 0) {
            return -9;
        }
        buffer = fn_82C562F0(heap, dec->scratchSize, lbl_82196582);
        dec->scratchB = buffer;
        if (buffer == 0) {
            return -9;
        }
    } else {
        result = fn_82C45138(dec);
        if (result != 0) {
            dec->field39F4 = 0;
        }
        fn_82C9D898();
        fn_82C53608(fn_82C53370(dec, 1));
        fn_82C53488(dec);
    }
    result = fn_82C45138(dec);
    if (result != 0) {
        status = fn_82C74220(dec);
        if (status != 0)
            return status;
    }
    dec->fieldD44 = 0;
    status = fn_82C7B980(dec);
    if (status != 0) {
        return status;
    }
    dec->mode = mode;
    status = fn_82C50D30(dec);
    if (status != 0) {
        return status;
    }
    fn_82C5E4C8(dec);

    dec->pixels = width * height;
    dec->width = width;
    dec->field5628 = width;
    dec->height = height;
    dec->field562C = height;
    dec->fieldE94 = 1;
    status = fn_82C50F98(dec, width, height);
    if (status != 0) {
        return status;
    }
    status = fn_82C53AE8(dec, width, height);
    if (status != 0) {
        return status;
    }
    dec->fieldE94 = 0;
    dec->fieldE98 = 0;
    dec->aligned128 = (ctx + 0x4dfU) & 0xffffff80;
    aligned = (ctx + 0x25fU) & 0xffffff80;
    dec->field6EC = aligned;
    dec->field6E4 = aligned;
    dec->field6E0 = aligned + 4;
    dec->fieldF8 = 0;
    {
        int value = dec->fieldC40;
        dec->fieldC44 = value;
        dec->fieldC30 = value;
        value = dec->fieldC3C;
        dec->fieldC48 = value;
        dec->fieldC2C = value;
    }
    fn_82CAA950(dec);
    fn_82C95078(dec);
    fn_82CBBC30(dec);
    fn_82C69448(ctx + 0xebc, dec->fieldEA0);

    /* Install the variable-length code tables. */
    if (dec->version != 7) {
        if (fn_82CAD4C0(dec, ctx + 0x7c8, dec->tableContext, lbl_82101E10, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x7d4, dec->tableContext, lbl_82100CD8, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x848, dec->tableContext, lbl_82103768, 8) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x854, dec->tableContext, lbl_82103560, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x864, dec->tableContext, lbl_82102F48, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x870, dec->tableContext, lbl_82103150, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x87c, dec->tableContext, lbl_82103358, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x7fc, dec->tableContext, lbl_82103870, 8) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x808, dec->tableContext, lbl_82103A58, 6) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x814, dec->tableContext, lbl_82103C40, 9) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x820, dec->tableContext, lbl_82103E28, 8) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x888, dec->tableContext, lbl_820FFA40, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x894, dec->tableContext, lbl_820FFCE8, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8a0, dec->tableContext, lbl_820FFFD8, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8ac, dec->tableContext, lbl_82100230, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8b8, dec->tableContext, lbl_82100448, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8c4, dec->tableContext, lbl_821005E8, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x980, dec->tableContext, lbl_82100788, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8d0, dec->tableContext, lbl_82100A48, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8ec, dec->tableContext, lbl_82104010, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x8f8, dec->tableContext, lbl_82104118, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x904, dec->tableContext, lbl_82104220, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x910, dec->tableContext, lbl_82104328, 0x88) != 0) {
            return -9;
        }
        dec->field950 = ctx + 0x8ec;
        dec->field954 = ctx + 0x8f8;
        dec->field958 = ctx + 0x904;
        dec->field95C = ctx + 0x910;
        if (fn_82CAD4C0(dec, ctx + 0x91c, dec->tableContext, lbl_82104430, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x928, dec->tableContext, lbl_82104558, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x934, dec->tableContext, lbl_82104680, 0x8a) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x940, dec->tableContext, lbl_821047A8, 0x8a) != 0) {
            return -9;
        }
        dec->field960 = ctx + 0x91c;
        dec->field964 = ctx + 0x928;
        dec->field968 = ctx + 0x934;
        dec->field96C = ctx + 0x940;
        if (dec->field5720 != 0) {
            if (fn_82CAD4C0(dec, ctx + 0x5758, dec->tableContext, lbl_821048D0, 8) != 0) {
                return -9;
            }
            if (fn_82CAD4C0(dec, ctx + 0x5764, dec->tableContext, lbl_82104A00, 8) != 0) {
                return -9;
            }
            if (fn_82CAD4C0(dec, ctx + 0x5770, dec->tableContext, lbl_82104B30, 8) != 0) {
                return -9;
            }
            if (fn_82CAD4C0(dec, ctx + 0x577c, dec->tableContext, lbl_82104C60, 8) != 0) {
                return -9;
            }
            dec->field960 = ctx + 0x5758;
            dec->field964 = ctx + 0x5764;
            dec->field968 = ctx + 0x5770;
            dec->field96C = ctx + 0x577c;
        }
        if (fn_82CAD4C0(dec, ctx + 0x574c, dec->tableContext, lbl_82104D90, 8) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x98c, dec->tableContext, lbl_82104E50, 0x86) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x998, dec->tableContext, lbl_82104E10, 0x86) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9a4, dec->tableContext, lbl_82104DD0, 0x86) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9b4, dec->tableContext, lbl_82104E90, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9c0, dec->tableContext, lbl_82104ED8, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9cc, dec->tableContext, lbl_82104F20, 0x88) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9dc, dec->tableContext, lbl_82104F64, 0x86) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9e8, dec->tableContext, lbl_82104F88, 0x86) != 0) {
            return -9;
        }
        if (fn_82CAD4C0(dec, ctx + 0x9f4, dec->tableContext, lbl_82104FAC, 0x86) != 0) {
            return -9;
        }
        if (dec->version >= 5) {
            if (dec->tables == 0) {
                tables = fn_82CACF10(dec, dec->tableContext);
                dec->tables = tables;
            }
            if (dec->tables == 0) {
                return -9;
            }
            {
                FrameBuffers *frame = dec->buffers;
                if (!frame) {
                    dec->buffers = fn_82CABE30();
                    frame = dec->buffers;
                    if (!frame)
                        return -9;
                }
                frame->callback = dec->frameCallback;
            }
            if (dec->rowBuffer == 0) {
                dec->rowBuffer = fn_82CABB00(dec->mbWidth << 1, 2);
                if (!dec->rowBuffer) {
                    goto alloc_fail;
                }
            }
        }
    } else {
        dec->buffers->callback = dec->frameCallback;
        result = fn_82C51DB0(dec);
        if (result != 0) {
            return -9;
        }
    }

    /* Allocate the per-frame buffers for the newer formats. */
    status = fn_82C4E7C0(dec);
    if (dec->version >= 6) {
        if (dec->field164 == 0) {
            buffer = fn_82C562F0(heap, 0x10, lbl_82196582);
            dec->field164 = buffer;
            if (buffer == 0) {
            alloc_fail:
                return -9;
            }
        }
        dec->callback = fn_82C9A740;
        buffer = fn_82C562F0(heap, 0x20, lbl_82196582);
        dec->field168 = buffer;
        if (!buffer)
            return -9;
        buffer = fn_82C562F0(heap, 0x48, lbl_82196582);
        dec->field16C = buffer;
        if (!buffer)
            return -9;
        buffer = fn_82C562F0(heap, 0x120, lbl_82196582);
        dec->field170 = buffer;
        if (!buffer)
            return -9;
        buffer = fn_82C562F0(heap, 0x240, lbl_82196582);
        dec->field174 = buffer;
        if (!buffer)
            return -9;
        buffer = fn_82C562F0(heap, 0x3f0, lbl_82196582);
        dec->field178 = buffer;
        if (!buffer)
            return -9;
        if (dec->motionBase == 0) {
            int dims[2]; /* Width and height of one plane in macroblocks. */
            buffer = fn_82C56398(heap, (dec->mbWidth * dec->mbHeight) << 4, lbl_82196582);
            dec->motionBase = buffer;
            dims[1] = dec->mbHeight;
            dims[0] = dec->mbWidth;
            dec->motionSecond = buffer + (dims[0] * dims[1]) * 8;
            if (dec->motionBase == 0) {
                return -9;
            }
        }
        if (dec->rowStart == 0) {
            buffer = fn_82C562F0(heap, ((((dec->mbHeight + 1U) & 0xfffffffe) + 1) * dec->mbWidth) << 4,
                                 lbl_82196582);
            dec->rowStorage = buffer;
            if (buffer == 0) {
                return -9;
            }
            dec->rowStart = dec->mbWidth * 0x10 + buffer;
        }
        if (dec->field180 == 0) {
            buffer = fn_82C562F0(heap, ((((dec->mbHeight + 1U) & 0xfffffffe) + 2) * dec->mbWidth) << 2,
                                 lbl_82196582);
            dec->field188 = buffer;
            if (buffer == 0) {
                return -9;
            }
            dec->field180 = buffer;
        }
        if (dec->workspace == 0) {
            buffer = fn_82C562F0(heap, 0x340, lbl_82196582);
            dec->workspace = buffer;
            if (buffer == 0) {
                return -9;
            }
            dec->alignedWorkspace = (buffer + 0x1fU) & 0xffffffe0;
        }
        if (dec->flagsBase == 0) {
            int dims[2]; /* Width and height of one plane in macroblocks. */
            buffer = fn_82C56398(heap, (dec->mbWidth * dec->mbHeight) << 2, lbl_82196582);
            dec->flagsBase = buffer;
            dims[1] = dec->mbHeight;
            dims[0] = dec->mbWidth;
            dec->flagsSecond = buffer + (dims[0] * dims[1]) * 2;
            if (dec->flagsBase == 0) {
                return -9;
            }
        }
    }
    if (dec->version == 6) {
        unsigned plane = ctx + 0x3e70;
        int count = 2;
        do {
            fn_82C787E8(dec, plane);
            plane += 0x8a0;
        } while (--count != 0);
    }
    return status;
}
