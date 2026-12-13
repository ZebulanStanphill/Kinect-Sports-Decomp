extern const char ext_8201FBF8[];
extern const char ext_8201FBFC[];
extern const char ext_8201FC04[];
extern const char ext_8201FC0C[];
extern const char ext_8201FC18[];
extern const char ext_8201FC1C[];
extern const char ext_8201FC28[];
extern const char ext_8201FC30[];
extern const char ext_8201FC40[];
extern const char ext_8201FC48[];
extern const char ext_8201FC58[];
extern const char ext_8201FC60[];
extern const char ext_8201FC70[];
extern const char ext_8201FC78[];
extern const char ext_8201FC88[];
extern const char ext_8201FC8C[];
extern const char ext_8201FC94[];
extern const char ext_8201FC98[];
extern const char ext_8201FCA4[];
extern const char ext_8201FD14[];
extern const char ext_8201FD50[];
extern const char ext_8201FD84[];
extern const char ext_8201FDBC[];
extern const char ext_8201FE30[];
extern const char ext_8201FE6C[];
extern const char ext_8201FEA0[];
extern const char ext_8201FF14[];
extern const char ext_8201FF50[];
extern const char ext_8201FF8C[];
extern const char ext_8201FFC0[];
extern const char ext_82020004[];
extern const char ext_8202003C[];
extern const char ext_820200BC[];
extern const char ext_820200F4[];
extern const char ext_82020130[];
extern const char ext_82020168[];
extern const char ext_820201A0[];
extern const char ext_820201DC[];
extern const char ext_8202021C[];
extern const char ext_82020254[];
extern const char ext_8202028C[];
extern const char ext_820202C4[];
extern const char ext_82020300[];
extern const char ext_82020324[];
extern const char ext_82020354[];
extern const char ext_82020384[];
extern const char ext_820203B4[];
extern const char ext_820203E4[];
extern const char lbl_8201FCD8[];
extern const char lbl_8201FDF4[];
extern const char lbl_8201FED8[];
extern const char lbl_82020078[];

typedef struct Locale {
    const char *code;
    const char *name;
    unsigned char isEnglish;
} Locale;

struct LocaleTable {
    Locale entries[9];
    const char *terminator;
};

struct LocaleTable lbl_83157758 = {
    {
        {ext_8201FBF8, ext_8201FBFC, 0},
        {ext_8201FC04, ext_8201FC0C, 1},
        {ext_8201FC18, ext_8201FC1C, 1},
        {ext_8201FC28, ext_8201FC30, 0},
        {ext_8201FC40, ext_8201FC48, 0},
        {ext_8201FC58, ext_8201FC60, 0},
        {ext_8201FC70, ext_8201FC78, 0},
        {ext_8201FC88, ext_8201FC8C, 0},
        {ext_8201FC94, ext_8201FC98, 0},
    },
    0,
};

const char *lbl_831577C8[34] = {
    ext_8201FCA4, lbl_8201FCD8, ext_8201FD14, ext_8201FD50, ext_8201FD84, ext_8201FDBC, lbl_8201FDF4,
    ext_8201FE30, ext_8201FE6C, ext_8201FEA0, lbl_8201FED8, ext_8201FF14, ext_8201FF50, ext_8201FFC0,
    lbl_82020078, ext_82020004, ext_8201FF8C, ext_820200BC, ext_8202003C, ext_820200F4, ext_82020130,
    ext_82020168, ext_820201A0, ext_820201DC, ext_8202021C, ext_82020254, ext_8202028C, ext_820202C4,
    ext_82020300, ext_82020324, ext_82020354, ext_82020384, ext_820203B4, ext_820203E4,
};
