extern const float ext_82170F30[];
extern const float ext_82171BC0[];
extern const float ext_821723A8[];
extern const float ext_82173178[];
extern const float ext_82173288[];
extern const float ext_82174098[];
extern const float lbl_8216EAE0[];
extern const float lbl_8216ECB8[];
extern const float lbl_8216EE80[];
extern const float lbl_8216EFF8[];
extern const float lbl_8216F180[];
extern const float lbl_8216F378[];
extern const float lbl_8216F570[];
extern const float lbl_8216F6A0[];
extern const float lbl_8216F7C8[];
extern const float lbl_8216F808[];
extern const float lbl_8216F850[];
extern const float lbl_8216F9C8[];
extern const float lbl_8216FB58[];
extern const float lbl_8216FCD0[];
extern const float lbl_8216FE50[];
extern const float lbl_8216FF48[];
extern const float lbl_82170040[];
extern const float lbl_82170240[];
extern const float lbl_82170440[];
extern const float lbl_82170628[];
extern const float lbl_82170810[];
extern const float lbl_82170990[];
extern const float lbl_82170B20[];
extern const float lbl_82170C20[];
extern const float lbl_82170D30[];
extern const float lbl_82171130[];
extern const float lbl_82171328[];
extern const float lbl_82171520[];
extern const float lbl_82171650[];
extern const float lbl_82171780[];
extern const float lbl_821718B8[];
extern const float lbl_821719E8[];
extern const float lbl_82171DA8[];
extern const float lbl_82171FA8[];
extern const float lbl_821721A8[];
extern const float lbl_821725A8[];
extern const float lbl_821727A8[];
extern const float lbl_821729A8[];
extern const float lbl_82172BA8[];
extern const float lbl_82172DA8[];
extern const float lbl_82172F90[];
extern const float lbl_821733B8[];
extern const float lbl_821735B8[];
extern const float lbl_821737B8[];
extern const float lbl_821739B0[];
extern const float lbl_82173BB0[];
extern const float lbl_82173D10[];
extern const float lbl_82173E98[];
extern const float lbl_82174298[];
extern const float lbl_82174498[];
extern const float lbl_82174698[];
extern const float lbl_82174898[];
extern const float lbl_82174A98[];
extern const float lbl_82174C58[];
extern const float lbl_82174E30[];
extern const float lbl_82174F90[];
extern const unsigned short ext_8216E7E4[];
extern const unsigned short ext_8216E7F4[];
extern const unsigned short ext_8216E7FC[];
extern const unsigned short ext_8216E808[];
extern const unsigned short ext_8216E820[];
extern const unsigned short ext_8216E838[];
extern const unsigned short ext_8216E848[];
extern const unsigned short ext_8216E85C[];
extern const unsigned short ext_8216E874[];
extern const unsigned short ext_8216E88C[];
extern const unsigned short ext_8216E8A4[];
extern const unsigned short ext_8216E8BC[];
extern const unsigned short ext_8216E8D8[];
extern const unsigned short ext_8216E8F0[];
extern const unsigned short ext_8216E90C[];
extern const unsigned short ext_8216E928[];
extern const unsigned short ext_8216E940[];
extern const unsigned short ext_8216E958[];
extern const unsigned short ext_8216E970[];
extern const unsigned short ext_8216E988[];
extern const unsigned short ext_8216E9A8[];
extern const unsigned short ext_8216E9C8[];
extern const unsigned short ext_8216E9DC[];
extern const unsigned short ext_8216E9F8[];
extern const unsigned short ext_8216EA14[];
extern const unsigned short ext_8216EA30[];
extern const unsigned short ext_8216EA44[];
extern const unsigned short ext_8216EA5C[];
extern const unsigned short ext_8216EA80[];
extern const unsigned short ext_8216EAA4[];
extern const unsigned short ext_8216EAC0[];

typedef struct ReverbPreset {
    const unsigned short *name;
    unsigned int attackCount;
    const float *attack;
    unsigned int releaseCount;
    const float *release;
} ReverbPreset;

const ReverbPreset lbl_82175108[32] = {
    {ext_8216EAC0, 63, lbl_8216F180, 63, lbl_8216F378}, {ext_8216EAA4, 31, lbl_8216FE50, 31, lbl_8216FF48},
    {ext_8216EA80, 47, lbl_8216F850, 50, lbl_8216F9C8}, {ext_8216EA5C, 47, lbl_8216FB58, 48, lbl_8216FCD0},
    {ext_8216EA44, 64, lbl_821725A8, 64, lbl_821727A8}, {ext_8216EA30, 44, lbl_82174E30, 47, lbl_82174F90},
    {ext_8216EA14, 63, lbl_821737B8, 64, lbl_821739B0}, {ext_8216E9F8, 59, lbl_821719E8, 61, ext_82171BC0},
    {ext_8216E9DC, 48, lbl_82170810, 50, lbl_82170990}, {ext_8216E9C8, 8, lbl_8216F7C8, 9, lbl_8216F808},
    {ext_8216E9A8, 64, lbl_821733B8, 64, lbl_821735B8}, {ext_8216E988, 39, lbl_82171780, 38, lbl_821718B8},
    {ext_8216E970, 38, lbl_8216F570, 37, lbl_8216F6A0}, {ext_8216E958, 44, lbl_82173BB0, 49, lbl_82173D10},
    {ext_8216E940, 64, lbl_82171DA8, 64, lbl_82171FA8}, {ext_8216E928, 32, lbl_82170B20, 34, lbl_82170C20},
    {ext_8216E90C, 38, lbl_82171520, 38, lbl_82171650}, {ext_8216E8F0, 34, ext_82173178, 38, ext_82173288},
    {ext_8216E8D8, 64, lbl_82173E98, 64, ext_82174098}, {ext_8216E8BC, 64, lbl_821721A8, 64, ext_821723A8},
    {ext_8216E8A4, 64, lbl_82170D30, 64, ext_82170F30}, {ext_8216E88C, 56, lbl_82174A98, 59, lbl_82174C58},
    {ext_8216E874, 64, lbl_82174298, 64, lbl_82174498}, {ext_8216E85C, 63, lbl_82171130, 63, lbl_82171328},
    {ext_8216E848, 59, lbl_8216EAE0, 57, lbl_8216ECB8}, {ext_8216E838, 47, lbl_8216EE80, 49, lbl_8216EFF8},
    {ext_8216E820, 64, lbl_82174698, 64, lbl_82174898}, {ext_8216E808, 64, lbl_821729A8, 64, lbl_82172BA8},
    {ext_8216E7FC, 61, lbl_82172DA8, 61, lbl_82172F90}, {ext_8216E7F4, 61, lbl_82170440, 61, lbl_82170628},
    {ext_8216E7E4, 64, lbl_82170040, 64, lbl_82170240}, {0},
};
