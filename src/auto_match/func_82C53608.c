typedef void (*Func_82C53608)(void);

typedef struct Decoder_82C53608 {
    char pad0[0x8c];
    int value8C;
    char pad90[0x1b4 - 0x90];
    int flag1B4;
    int pad1B8;
    int flag1BC;
    char pad1C0[0x700 - 0x1c0];
    int interlaced;
    int pad704;
    int field708;
    const void *table70C;
    const void *table710;
    const void *table714;
    const void *table718;
    const void *table71C;
    const void *table720;
    const void *table724;
    const void *table728;
    const void *table72C;
    const void *table730;
    const void *table734;
    const void *table738;
    const void *table73C;
    const void *table740;
    const void *table744;
    const void *table748;
    const void *table74C;
    const void *table750;
    char pad754[0x790 - 0x754];
    int atLeast3;
    int atLeast4;
    char pad798[0xc14 - 0x798];
    Func_82C53608 funcC14;
    Func_82C53608 funcC18;
    Func_82C53608 funcC1C;
    Func_82C53608 funcC20;
    Func_82C53608 funcC24;
    Func_82C53608 funcC28;
    char padC2C[0xc78 - 0xc2c];
    Func_82C53608 funcC78;
    int padC7C;
    Func_82C53608 funcC80;
    char padC84[0x3cac - 0xc84];
    int value3CAC;
    int profile;
    char pad3CB4[0x3ce0 - 0x3cb4];
    int field3CE0;
    char pad3CE4[0x3ddc - 0x3ce4];
    Func_82C53608 func3DDC;
    Func_82C53608 func3DE0;
    char pad3DE4[0x50f4 - 0x3de4];
    Func_82C53608 func50F4;
    char pad50F8[0x5110 - 0x50f8];
    const void *table5110;
    const void *table5114;
} Decoder_82C53608;

extern const char lbl_820FC6D8[];
extern const char lbl_820FC718[];
extern const char lbl_820FC758[];
extern const char lbl_820FC7C0[];
extern const char lbl_820FC800[];
extern const char lbl_820FC868[];
extern const char lbl_820FC8D0[];
extern const char lbl_820FC910[];
extern const char lbl_820FCB38[];
extern const char lbl_820FCB5C[];
extern const char lbl_820FCB80[];
extern const char lbl_820FCBA4[];
extern const char lbl_820FCBC8[];
extern const char lbl_820FCBDC[];
extern const char lbl_820FCBF0[];
extern const char lbl_820FCC30[];
extern const char lbl_820FCCA8[];
extern const char lbl_820FCCE8[];

extern void fn_82C5E098(Decoder_82C53608 *decoder);
extern void fn_82C5E568(void);
extern void fn_82C5F038(void);
extern void fn_82C64FC0(void);
extern void fn_82C65130(void);
extern void fn_82C65408(void);
extern void fn_82C65578(void);
extern void fn_82C66FC0(void);
extern void fn_82C68D68(void);
extern void fn_82C7AA08(void);
extern void fn_82C85178(void);
extern void fn_82C902D0(void);
extern void fn_82C91F40(void);
extern void fn_82C9A740(void);
extern void fn_82CA50F8(void);
extern void fn_82CA7BC0(void);
extern void fn_82CAFB90(void);
extern void fn_82CB0840(void);
extern void fn_82CB1DF0(void);
extern void fn_82CB34C0(void);
extern void fn_82D7EA10(void);

void fn_82C53608(Decoder_82C53608 *decoder)
{
    int profile = decoder->profile;

    decoder->field3CE0 = 1;
    if (profile == 5 || profile >= 6) {
        decoder->table730 = lbl_820FCB38;
        decoder->table734 = lbl_820FCB5C;
        decoder->table738 = lbl_820FCB80;
        decoder->table73C = lbl_820FCBA4;
        decoder->table74C = lbl_820FCBC8;
        decoder->table750 = lbl_820FCBDC;
        if (profile == 7) {
            decoder->table748 = lbl_820FCBDC;
        }
        if (decoder->profile == 5) {
            decoder->flag1B4 = 1;
            decoder->flag1BC = 1;
        } else {
            decoder->flag1B4 = 0;
            decoder->flag1BC = 0;
        }
    }
    if (profile >= 4) {
        decoder->table70C = lbl_820FC868;
        decoder->table718 = lbl_820FC758;
        decoder->table710 = lbl_820FC8D0;
        decoder->table714 = lbl_820FC910;
        decoder->table71C = lbl_820FC6D8;
        decoder->table720 = lbl_820FC718;
        decoder->table724 = lbl_820FC7C0;
        decoder->table728 = lbl_820FC800;
        decoder->funcC20 = fn_82CB1DF0;
        fn_82C5E098(decoder);
    } else {
        decoder->table70C = lbl_820FCC30;
        decoder->table718 = lbl_820FCBF0;
        decoder->table710 = lbl_820FCCA8;
        decoder->table714 = lbl_820FCCE8;
        decoder->table71C = lbl_820FCCE8;
        decoder->table720 = lbl_820FCCA8;
        decoder->table724 = lbl_820FCBF0;
        decoder->table728 = lbl_820FCC30;
        decoder->funcC20 = fn_82C68D68;
    }
    profile = decoder->profile;
    if (profile == 7) {
        decoder->table740 = decoder->table730;
        decoder->table744 = decoder->table734;
        decoder->table748 = decoder->table74C;
        decoder->field708 = 0;
        decoder->table72C = decoder->table728;
        decoder->table5110 = decoder->table710;
        decoder->table5114 = decoder->table714;
        if (decoder->interlaced != 0) {
            decoder->field708 = 1;
            decoder->table72C = decoder->table724;
            decoder->table740 = decoder->table738;
            decoder->table744 = decoder->table73C;
            decoder->table748 = decoder->table750;
            decoder->table5110 = decoder->table71C;
            decoder->table5114 = decoder->table720;
        }
    }
    decoder->func3DDC = fn_82C5E568;
    decoder->func3DE0 = fn_82C5F038;
    decoder->funcC18 = fn_82CB0840;
    if (profile >= 6) {
        decoder->func3DE0 = fn_82C9A740;
        decoder->funcC14 = fn_82C91F40;
        decoder->funcC1C = fn_82C902D0;
    } else {
        decoder->funcC14 = fn_82D7EA10;
    }
    if (profile != 0) {
        decoder->atLeast3 = profile >= 3;
        decoder->atLeast4 = profile >= 4;
        if (decoder->funcC80 == fn_82C7AA08) {
            decoder->funcC78 = fn_82CAFB90;
        } else {
            decoder->funcC78 = fn_82CB34C0;
        }
        if (profile >= 3) {
            decoder->funcC24 = fn_82CA7BC0;
            decoder->funcC28 = fn_82CA50F8;
        } else {
            decoder->funcC24 = fn_82C64FC0;
            decoder->funcC28 = fn_82C65130;
        }
    } else {
        decoder->atLeast4 = 1;
        decoder->value3CAC = decoder->value8C;
        decoder->funcC78 = fn_82C66FC0;
        decoder->funcC24 = fn_82C65408;
        decoder->funcC28 = fn_82C65578;
    }
    decoder->func50F4 = fn_82C85178;
}
