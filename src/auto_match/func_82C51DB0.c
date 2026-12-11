typedef struct Table {
    void *data;
    int count;
    unsigned char shift;
} Table;

typedef struct Decoder {
    char pad0[0x7C8];
    Table t7C8;
    Table t7D4;
    char pad7E0[0x7FC - 0x7E0];
    Table t7FC;
    Table t808;
    Table t814;
    Table t820;
    char pad82C[0x848 - 0x82C];
    Table t848;
    Table t854;
    char pad860[0x864 - 0x860];
    Table t864;
    Table t870;
    Table t87C;
    Table t888;
    Table t894;
    Table t8A0;
    Table t8AC;
    Table t8B8;
    Table t8C4;
    Table t8D0;
    char pad8DC[0x8EC - 0x8DC];
    Table t8EC;
    Table t8F8;
    Table t904;
    Table t910;
    Table t91C;
    Table t928;
    Table t934;
    Table t940;
    char pad94C[0x950 - 0x94C];
    Table *ref950;
    Table *ref954;
    Table *ref958;
    Table *ref95C;
    Table *ref960;
    Table *ref964;
    Table *ref968;
    Table *ref96C;
    char pad970[0x980 - 0x970];
    Table t980;
    Table t98C;
    Table t998;
    Table t9A4;
    char pad9B0[0x9B4 - 0x9B0];
    Table t9B4;
    Table t9C0;
    Table t9CC;
    char pad9D8[0x9DC - 0x9D8];
    Table t9DC;
    Table t9E8;
    Table t9F4;
    char padA00[0xD30 - 0xA00];
    int count;
    char padD34[0x3CB0 - 0xD34];
    int mode;
    char pad3CB4[0x5124 - 0x3CB4];
    Table *ref5124;
    Table *ref5128;
    Table *ref512C;
    Table *ref5130;
    Table t5134;
    Table t5140;
    Table t514C;
    Table t5158;
    Table *ref5164;
    Table *ref5168;
    Table *ref516C;
    Table *ref5170;
    Table t5174;
    Table t5180;
    Table t518C;
    Table t5198;
    char pad51A4[0x51A8 - 0x51A4];
    Table *ref51A8;
    Table *ref51AC;
    Table *ref51B0;
    Table *ref51B4;
    Table *ref51B8;
    Table *ref51BC;
    Table *ref51C0;
    Table *ref51C4;
    Table *ref51C8;
    Table *ref51CC;
    Table *ref51D0;
    Table *ref51D4;
    Table *ref51D8;
    Table *ref51DC;
    Table *ref51E0;
    Table *ref51E4;
    char pad51E8[0x51EC - 0x51E8];
    Table *ref51EC;
    Table *ref51F0;
    Table *ref51F4;
    Table *ref51F8;
    char pad51FC[0x5200 - 0x51FC];
    Table *ref5200;
    Table *ref5204;
    Table *ref5208;
    Table *ref520C;
    Table t5210;
    Table t521C;
    Table t5228;
    Table t5234;
    Table t5240;
    Table t524C;
    Table t5258;
    Table t5264;
    Table t5270;
    Table t527C;
    Table t5288;
    Table t5294;
    Table t52A0;
    Table t52AC;
    Table t52B8;
    Table t52C4;
    Table t52D0;
    Table t52DC;
    Table t52E8;
    Table t52F4;
    Table t5300;
    Table t530C;
    Table t5318;
    Table t5324;
    Table t5330;
    Table t533C;
    Table t5348;
    Table t5354;
    Table t5360;
    Table t536C;
    Table t5378;
    Table t5384;
    Table t5390;
    Table t539C;
    Table t53A8;
    Table t53B4;
    Table t53C0;
    Table t53CC;
    Table t53D8;
    Table t53E4;
    Table t53F0;
    Table t53FC;
    Table t5408;
    Table t5414;
    char pad5420[0x54D8 - 0x5420];
    Table *ref54D8;
    Table *ref54DC;
    Table *ref54E0;
    Table *ref54E4;
    Table *ref54E8;
    Table *ref54EC;
    Table *ref54F0;
    Table *ref54F4;
    char pad54F8[0x5720 - 0x54F8];
    int extended;
    char pad5724[0x574C - 0x5724];
    Table t574C;
    Table t5758;
    Table t5764;
    Table t5770;
    Table t577C;
} Decoder;

extern unsigned int fn_82CAD4C0(Decoder *, Table *, int, const unsigned int *, unsigned char);
extern const unsigned int lbl_820FFA40[];
extern const unsigned int lbl_820FFCE8[];
extern const unsigned int lbl_820FFFD8[];
extern const unsigned int lbl_82100230[];
extern const unsigned int lbl_82100448[];
extern const unsigned int lbl_821005E8[];
extern const unsigned int lbl_82100788[];
extern const unsigned int lbl_82100A48[];
extern const unsigned int lbl_82100CD8[];
extern const unsigned int lbl_82101E10[];
extern const unsigned int lbl_82102F48[];
extern const unsigned int lbl_82103150[];
extern const unsigned int lbl_82103358[];
extern const unsigned int lbl_82103560[];
extern const unsigned int lbl_82103768[];
extern const unsigned int lbl_82103870[];
extern const unsigned int lbl_82103A58[];
extern const unsigned int lbl_82103C40[];
extern const unsigned int lbl_82103E28[];
extern const unsigned int lbl_82104010[];
extern const unsigned int lbl_82104118[];
extern const unsigned int lbl_82104220[];
extern const unsigned int lbl_82104328[];
extern const unsigned int lbl_82104430[];
extern const unsigned int lbl_82104558[];
extern const unsigned int lbl_82104680[];
extern const unsigned int lbl_821047A8[];
extern const unsigned int lbl_821048D0[];
extern const unsigned int lbl_82104A00[];
extern const unsigned int lbl_82104B30[];
extern const unsigned int lbl_82104C60[];
extern const unsigned int lbl_82104D90[];
extern const unsigned int lbl_82104DD0[];
extern const unsigned int lbl_82104E10[];
extern const unsigned int lbl_82104E50[];
extern const unsigned int lbl_82104E90[];
extern const unsigned int lbl_82104ED8[];
extern const unsigned int lbl_82104F20[];
extern const unsigned int lbl_82104F64[];
extern const unsigned int lbl_82104F88[];
extern const unsigned int lbl_82104FAC[];
extern const unsigned int lbl_82106CB8[];
extern const unsigned int lbl_82106CFC[];
extern const unsigned int lbl_82106D18[];
extern const unsigned int lbl_82106D5C[];
extern const unsigned int lbl_82106D78[];
extern const unsigned int lbl_82106DBC[];
extern const unsigned int lbl_82106DD8[];
extern const unsigned int lbl_82106E1C[];
extern const unsigned int lbl_82106E38[];
extern const unsigned int lbl_82106E54[];
extern const unsigned int lbl_82106E70[];
extern const unsigned int lbl_82106E8C[];
extern const unsigned int lbl_82106EA8[];
extern const unsigned int lbl_82106ECC[];
extern const unsigned int lbl_82106EF0[];
extern const unsigned int lbl_82106F14[];
extern const unsigned int lbl_82106F38[];
extern const unsigned int lbl_82106F5C[];
extern const unsigned int lbl_82106F80[];
extern const unsigned int lbl_82106FA4[];
extern const unsigned int lbl_82106FC8[];
extern const unsigned int lbl_82106FDC[];
extern const unsigned int lbl_82106FF0[];
extern const unsigned int lbl_82107004[];
extern const unsigned int lbl_82107018[];
extern const unsigned int lbl_82107058[];
extern const unsigned int lbl_82107098[];
extern const unsigned int lbl_821070D8[];
extern const unsigned int lbl_82107118[];
extern const unsigned int lbl_82107140[];
extern const unsigned int lbl_82107168[];
extern const unsigned int lbl_82107190[];
extern const unsigned int lbl_821071B8[];
extern const unsigned int lbl_821072B8[];
extern const unsigned int lbl_821073B8[];
extern const unsigned int lbl_821074B8[];
extern const unsigned int lbl_821075B8[];
extern const unsigned int lbl_821076B8[];
extern const unsigned int lbl_821077B8[];
extern const unsigned int lbl_821078B8[];
extern const unsigned int lbl_821079B8[];
extern const unsigned int lbl_82107BB8[];
extern const unsigned int lbl_82107DB8[];
extern const unsigned int lbl_82107FB8[];
extern const unsigned int lbl_821081B8[];
extern const unsigned int lbl_821083B8[];
extern const unsigned int lbl_821085B8[];
extern const unsigned int lbl_821087B8[];
extern const unsigned int lbl_821089B8[];
extern const unsigned int lbl_82108AE0[];
extern const unsigned int lbl_82108C08[];
extern const unsigned int lbl_82108D30[];

/* A shift with bit 7 set forces the VLC table width instead of capping it. */
int fn_82C51DB0(Decoder *dec)
{
    if ((int)fn_82CAD4C0(dec, &dec->t7C8, dec->count, lbl_82101E10, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t7D4, dec->count, lbl_82100CD8, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t848, dec->count, lbl_82103768, 7))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t854, dec->count, lbl_82103560, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t864, dec->count, lbl_82102F48, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t870, dec->count, lbl_82103150, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t87C, dec->count, lbl_82103358, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8EC, dec->count, lbl_82104010, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8F8, dec->count, lbl_82104118, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t904, dec->count, lbl_82104220, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t910, dec->count, lbl_82104328, 0x88))
        goto fail;
    dec->ref950 = &dec->t8EC;
    dec->ref954 = &dec->t8F8;
    dec->ref958 = &dec->t904;
    dec->ref95C = &dec->t910;

    if ((int)fn_82CAD4C0(dec, &dec->t91C, dec->count, lbl_82104430, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t928, dec->count, lbl_82104558, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t934, dec->count, lbl_82104680, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t940, dec->count, lbl_821047A8, 0x8A))
        goto fail;
    dec->ref960 = &dec->t91C;
    dec->ref964 = &dec->t928;
    dec->ref968 = &dec->t934;
    dec->ref96C = &dec->t940;

    if (dec->extended) {
        if ((int)fn_82CAD4C0(dec, &dec->t5758, dec->count, lbl_821048D0, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5764, dec->count, lbl_82104A00, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5770, dec->count, lbl_82104B30, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t577C, dec->count, lbl_82104C60, 8))
            goto fail;
        dec->ref960 = &dec->t5758;
        dec->ref964 = &dec->t5764;
        dec->ref968 = &dec->t5770;
        dec->ref96C = &dec->t577C;
    }

    if ((int)fn_82CAD4C0(dec, &dec->t574C, dec->count, lbl_82104D90, 8))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t98C, dec->count, lbl_82104E50, 0x86))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t998, dec->count, lbl_82104E10, 0x86))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9A4, dec->count, lbl_82104DD0, 0x86))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9B4, dec->count, lbl_82104E90, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9C0, dec->count, lbl_82104ED8, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9CC, dec->count, lbl_82104F20, 0x88))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9DC, dec->count, lbl_82104F64, 0x86))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9E8, dec->count, lbl_82104F88, 0x86))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t9F4, dec->count, lbl_82104FAC, 0x86))
        goto fail;
    if (dec->mode == 7) {
        if ((int)fn_82CAD4C0(dec, &dec->t5134, dec->count, lbl_82107018, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5140, dec->count, lbl_82107058, 7))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t514C, dec->count, lbl_82107098, 7))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5158, dec->count, lbl_821070D8, 6))
            goto fail;
        dec->ref5124 = &dec->t5134;
        dec->ref5128 = &dec->t5140;
        dec->ref512C = &dec->t514C;
        dec->ref5130 = &dec->t5158;

        if ((int)fn_82CAD4C0(dec, &dec->t5174, dec->count, lbl_82107118, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5180, dec->count, lbl_82107140, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t518C, dec->count, lbl_82107168, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5198, dec->count, lbl_82107190, 6))
            goto fail;
        dec->ref5164 = &dec->t5174;
        dec->ref5168 = &dec->t5180;
        dec->ref516C = &dec->t518C;
        dec->ref5170 = &dec->t5198;

        if ((int)fn_82CAD4C0(dec, &dec->t5210, dec->count, lbl_821071B8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t521C, dec->count, lbl_821072B8, 7))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5228, dec->count, lbl_821073B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5234, dec->count, lbl_821074B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5240, dec->count, lbl_821075B8, 7))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t524C, dec->count, lbl_821076B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5258, dec->count, lbl_821077B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5264, dec->count, lbl_821078B8, 6))
            goto fail;
        dec->ref54D8 = &dec->t5210;
        dec->ref54DC = &dec->t521C;
        dec->ref54E0 = &dec->t5228;
        dec->ref54E4 = &dec->t5234;
        dec->ref54E8 = &dec->t5240;
        dec->ref54EC = &dec->t524C;
        dec->ref54F0 = &dec->t5258;
        dec->ref54F4 = &dec->t5264;

        if ((int)fn_82CAD4C0(dec, &dec->t5270, dec->count, lbl_821079B8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t527C, dec->count, lbl_82107BB8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5288, dec->count, lbl_82107DB8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5294, dec->count, lbl_82107FB8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52A0, dec->count, lbl_821081B8, 7))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52AC, dec->count, lbl_821083B8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52B8, dec->count, lbl_821085B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52C4, dec->count, lbl_821087B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52D0, dec->count, lbl_821089B8, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52DC, dec->count, lbl_82108AE0, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52E8, dec->count, lbl_82108C08, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t52F4, dec->count, lbl_82108D30, 8))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5300, dec->count, lbl_82106CFC, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t530C, dec->count, lbl_82106D5C, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5318, dec->count, lbl_82106DBC, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5324, dec->count, lbl_82106E1C, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5330, dec->count, lbl_82106E38, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t533C, dec->count, lbl_82106E54, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5348, dec->count, lbl_82106E70, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5354, dec->count, lbl_82106E8C, 6))
            goto fail;
        dec->ref51C8 = &dec->t5300;
        dec->ref51CC = &dec->t530C;
        dec->ref51D0 = &dec->t5318;
        dec->ref51D4 = &dec->t5324;
        dec->ref51D8 = &dec->t5330;
        dec->ref51DC = &dec->t533C;
        dec->ref51E0 = &dec->t5348;
        dec->ref51E4 = &dec->t5354;

        if ((int)fn_82CAD4C0(dec, &dec->t5360, dec->count, lbl_82106EA8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t536C, dec->count, lbl_82106ECC, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5378, dec->count, lbl_82106EF0, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5384, dec->count, lbl_82106F14, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5390, dec->count, lbl_82106F38, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t539C, dec->count, lbl_82106F5C, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53A8, dec->count, lbl_82106F80, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53B4, dec->count, lbl_82106FA4, 6))
            goto fail;
        dec->ref51A8 = &dec->t5360;
        dec->ref51AC = &dec->t536C;
        dec->ref51B0 = &dec->t5378;
        dec->ref51B4 = &dec->t5384;
        dec->ref51B8 = &dec->t5390;
        dec->ref51BC = &dec->t539C;
        dec->ref51C0 = &dec->t53A8;
        dec->ref51C4 = &dec->t53B4;

        if ((int)fn_82CAD4C0(dec, &dec->t53C0, dec->count, lbl_82106CB8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53CC, dec->count, lbl_82106D18, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53D8, dec->count, lbl_82106D78, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53E4, dec->count, lbl_82106DD8, 6))
            goto fail;
        dec->ref51EC = &dec->t53C0;
        dec->ref51F0 = &dec->t53CC;
        dec->ref51F4 = &dec->t53D8;
        dec->ref51F8 = &dec->t53E4;

        if ((int)fn_82CAD4C0(dec, &dec->t53F0, dec->count, lbl_82106FC8, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t53FC, dec->count, lbl_82106FDC, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5408, dec->count, lbl_82106FF0, 6))
            goto fail;
        if ((int)fn_82CAD4C0(dec, &dec->t5414, dec->count, lbl_82107004, 6))
            goto fail;
        dec->ref5200 = &dec->t53F0;
        dec->ref5204 = &dec->t53FC;
        dec->ref5208 = &dec->t5408;
        dec->ref520C = &dec->t5414;
    }

    if ((int)fn_82CAD4C0(dec, &dec->t7FC, dec->count, lbl_82103870, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t808, dec->count, lbl_82103A58, 6))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t814, dec->count, lbl_82103C40, 8))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t820, dec->count, lbl_82103E28, 7))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t888, dec->count, lbl_820FFA40, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t894, dec->count, lbl_820FFCE8, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8A0, dec->count, lbl_820FFFD8, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8AC, dec->count, lbl_82100230, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8B8, dec->count, lbl_82100448, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8C4, dec->count, lbl_821005E8, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t980, dec->count, lbl_82100788, 0x8A))
        goto fail;
    if ((int)fn_82CAD4C0(dec, &dec->t8D0, dec->count, lbl_82100A48, 0x8A))
        goto fail;
    return 0;

fail:
    return -9;
}
