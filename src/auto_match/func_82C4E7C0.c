typedef struct Output_82C4E730 {
    void *workspace;
    int count;
    int split;
    const unsigned char *tables[4];
    const char *high;
    const unsigned char *low;
    unsigned short *text;
    int length;
} Output_82C4E730;

typedef struct Tables_82C4E7C0 {
    unsigned char pad000[0x7c8];
    unsigned char index0[0xc];
    unsigned char index1[0xc];
    unsigned char *indexes[2];
    const unsigned char *aux[4];
    unsigned char pad7f8[4];
    unsigned char decodeWork[4][0xc];
    unsigned char pad82c[0xc];
    unsigned char *decode[4];
    unsigned char pad848[0x40];
    unsigned char work[0x138];
    unsigned char pad9c0[0x44];
    Output_82C4E730 inter0, intra0, inter1, intra1, inter2, intra2, intra3, inter3;
    unsigned char padB64[0x18];
    Output_82C4E730 *selected[6];
    unsigned char padB94[0x54dc];
    unsigned char *allocator;
} Tables_82C4E7C0;

extern int fn_82C4E730(void *heap, const unsigned char *low, const char *high, int count,
                       Output_82C4E730 *out);
extern void fn_82C563B0(void *heap, void *buffer);
extern const char lbl_820FE048[];
extern const unsigned char lbl_820FDFA0[];
extern const unsigned char lbl_820FCD58[];
extern const unsigned char lbl_820FCD74[];
extern const unsigned char lbl_820FCD9C[];
extern const unsigned char lbl_820FCDB4[];
extern const char lbl_820FE1B0[];
extern const unsigned char lbl_820FE0F0[];
extern const unsigned char lbl_820FCC74[];
extern const unsigned char lbl_820FCD28[];
extern const unsigned char lbl_820FCC94[];
extern const unsigned char lbl_820FCD50[];
extern const char lbl_820FE308[];
extern const unsigned char lbl_820FE270[];
extern const unsigned char lbl_820FCE10[];
extern const unsigned char lbl_820FCE30[];
extern const unsigned char lbl_820FCE5C[];
extern const unsigned char lbl_820FCE6C[];
extern const char lbl_820FE428[];
extern const unsigned char lbl_820FE3A0[];
extern const unsigned char lbl_820FCDC0[];
extern const unsigned char lbl_820FCDD8[];
extern const unsigned char lbl_820FCDF4[];
extern const unsigned char lbl_820FCE08[];
extern const char lbl_820FE760[];
extern const unsigned char lbl_820FE7C8[];
extern const unsigned char lbl_820FCEC4[];
extern const unsigned char lbl_820FCEE0[];
extern const unsigned char lbl_820FCF0C[];
extern const unsigned char lbl_820FCF1C[];
extern const char lbl_820FE830[];
extern const unsigned char lbl_820FE898[];
extern const unsigned char lbl_820FCE74[];
extern const unsigned char lbl_820FCE84[];
extern const unsigned char lbl_820FCE9C[];
extern const unsigned char lbl_820FCEB8[];
extern const char lbl_820FE560[];
extern const unsigned char lbl_820FE4B0[];
extern const unsigned char lbl_820FCF88[];
extern const unsigned char lbl_820FCFA4[];
extern const unsigned char lbl_820FCFC4[];
extern const unsigned char lbl_820FCFE8[];
extern const char lbl_820FE6B8[];
extern const unsigned char lbl_820FE610[];
extern const unsigned char lbl_820FCF20[];
extern const unsigned char lbl_820FCF30[];
extern const unsigned char lbl_820FCF44[];
extern const unsigned char lbl_820FCF80[];
extern const unsigned char lbl_820FF1A0[];
extern const unsigned char lbl_820FF5F0[];
extern const unsigned char lbl_820FE900[];
extern const unsigned char lbl_820FED50[];

int fn_82C4E7C0(Tables_82C4E7C0 *tables)
{
    void *heap;
    int status;

    tables->inter0.high = lbl_820FE048;
    tables->inter0.low = lbl_820FDFA0;
    tables->inter0.tables[0] = lbl_820FCD58;
    tables->inter0.tables[1] = lbl_820FCD74;
    tables->inter0.tables[2] = lbl_820FCD9C;
    tables->inter0.tables[3] = lbl_820FCDB4;
    tables->inter0.count = 168;
    tables->inter0.workspace = tables->work;
    tables->inter0.split = 98;
    heap = tables->allocator + 8;
    tables->inter0.length = 168;
    if (tables->inter0.text)
        fn_82C563B0(heap, tables->inter0.text);
    tables->inter0.text = 0;
    status = fn_82C4E730(heap, lbl_820FDFA0, lbl_820FE048, 168, &tables->inter0);
    if (status)
        return status;

    tables->intra0.high = lbl_820FE1B0;
    tables->intra0.low = lbl_820FE0F0;
    tables->intra0.tables[0] = lbl_820FCC74;
    tables->intra0.tables[1] = lbl_820FCD28;
    tables->intra0.tables[2] = lbl_820FCC94;
    tables->intra0.count = 185;
    tables->intra0.tables[3] = lbl_820FCD50;
    tables->intra0.workspace = tables->work + 0xc;
    tables->intra0.split = 118;
    tables->intra0.length = 185;
    if (tables->intra0.text)
        fn_82C563B0(heap, tables->intra0.text);
    tables->intra0.text = 0;
    status = fn_82C4E730(heap, lbl_820FE0F0, lbl_820FE1B0, 185, &tables->intra0);
    if (status)
        return status;

    tables->inter1.high = lbl_820FE308;
    tables->inter1.low = lbl_820FE270;
    tables->inter1.tables[0] = lbl_820FCE10;
    tables->inter1.tables[1] = lbl_820FCE30;
    tables->inter1.tables[2] = lbl_820FCE5C;
    tables->inter1.count = 148;
    tables->inter1.tables[3] = lbl_820FCE6C;
    tables->inter1.workspace = tables->work + 0x18;
    tables->inter1.split = 80;
    tables->inter1.length = 148;
    if (tables->inter1.text)
        fn_82C563B0(heap, tables->inter1.text);
    tables->inter1.text = 0;
    status = fn_82C4E730(heap, lbl_820FE270, lbl_820FE308, 148, &tables->inter1);
    if (status)
        return status;

    tables->intra1.high = lbl_820FE428;
    tables->intra1.low = lbl_820FE3A0;
    tables->intra1.tables[0] = lbl_820FCDC0;
    tables->intra1.tables[1] = lbl_820FCDD8;
    tables->intra1.tables[2] = lbl_820FCDF4;
    tables->intra1.count = 132;
    tables->intra1.tables[3] = lbl_820FCE08;
    tables->intra1.workspace = tables->work + 0x24;
    tables->intra1.split = 84;
    tables->intra1.length = 132;
    if (tables->intra1.text)
        fn_82C563B0(heap, tables->intra1.text);
    tables->intra1.text = 0;
    status = fn_82C4E730(heap, lbl_820FE3A0, lbl_820FE428, 132, &tables->intra1);
    if (status)
        return status;

    tables->inter2.high = lbl_820FE760;
    tables->inter2.low = lbl_820FE7C8;
    tables->inter2.tables[0] = lbl_820FCEC4;
    tables->inter2.tables[1] = lbl_820FCEE0;
    tables->inter2.count = 102;
    tables->inter2.tables[2] = lbl_820FCF0C;
    tables->inter2.tables[3] = lbl_820FCF1C;
    tables->inter2.workspace = tables->work + 0x30;
    tables->inter2.split = 57;
    tables->inter2.length = 102;
    if (tables->inter2.text)
        fn_82C563B0(heap, tables->inter2.text);
    tables->inter2.text = 0;
    status = fn_82C4E730(heap, lbl_820FE7C8, lbl_820FE760, 102, &tables->inter2);
    if (status)
        return status;

    tables->intra2.count = 102;
    tables->intra2.high = lbl_820FE830;
    tables->intra2.low = lbl_820FE898;
    tables->intra2.tables[0] = lbl_820FCE74;
    tables->intra2.tables[1] = lbl_820FCE84;
    tables->intra2.tables[2] = lbl_820FCE9C;
    tables->intra2.tables[3] = lbl_820FCEB8;
    tables->intra2.workspace = tables->work + 0x3c;
    tables->intra2.split = 66;
    tables->intra2.length = 102;
    if (tables->intra2.text)
        fn_82C563B0(heap, tables->intra2.text);
    tables->intra2.text = 0;
    status = fn_82C4E730(heap, lbl_820FE898, lbl_820FE830, 102, &tables->intra2);
    if (status)
        return status;

    tables->inter3.workspace = tables->work + 0xf8;
    tables->inter3.high = lbl_820FE560;
    tables->inter3.low = lbl_820FE4B0;
    tables->inter3.tables[0] = lbl_820FCF88;
    tables->inter3.tables[1] = lbl_820FCFA4;
    tables->inter3.tables[2] = lbl_820FCFC4;
    tables->inter3.count = 174;
    tables->inter3.tables[3] = lbl_820FCFE8;
    tables->inter3.split = 108;
    tables->inter3.length = 174;
    if (tables->inter3.text)
        fn_82C563B0(heap, tables->inter3.text);
    tables->inter3.text = 0;
    status = fn_82C4E730(heap, lbl_820FE4B0, lbl_820FE560, 174, &tables->inter3);
    if (status)
        return status;

    tables->intra3.workspace = tables->work + 0x48;
    tables->intra3.high = lbl_820FE6B8;
    tables->intra3.low = lbl_820FE610;
    tables->intra3.tables[0] = lbl_820FCF20;
    tables->intra3.tables[1] = lbl_820FCF30;
    tables->intra3.tables[2] = lbl_820FCF44;
    tables->intra3.count = 162;
    tables->intra3.tables[3] = lbl_820FCF80;
    tables->intra3.split = 125;
    tables->intra3.length = 162;
    if (tables->intra3.text)
        fn_82C563B0(heap, tables->intra3.text);
    tables->intra3.text = 0;
    status = fn_82C4E730(heap, lbl_820FE610, lbl_820FE6B8, 162, &tables->intra3);
    if (status)
        return status;

    tables->selected[0] = &tables->inter1;
    tables->selected[1] = &tables->inter0;
    tables->decode[0] = tables->decodeWork[0];
    tables->selected[2] = &tables->inter2;
    tables->selected[3] = &tables->intra1;
    tables->selected[4] = &tables->intra0;
    tables->selected[5] = &tables->intra2;
    tables->decode[1] = tables->decodeWork[1];
    tables->decode[2] = tables->decodeWork[2];
    tables->decode[3] = tables->decodeWork[3];
    tables->indexes[0] = tables->index0;
    tables->indexes[1] = tables->index1;
    tables->aux[0] = lbl_820FF1A0;
    tables->aux[1] = lbl_820FF5F0;
    tables->aux[2] = lbl_820FE900;
    tables->aux[3] = lbl_820FED50;
    return 0;
}
