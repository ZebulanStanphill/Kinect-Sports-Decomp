extern char ext_820D2AC0[];
extern char ext_8212FCC0[];
extern char ext_821307C4[];
extern char ext_82130900[];
extern char ext_82149F98[];
extern char ext_82149FA8[];
extern char ext_82149FB4[];
extern char ext_82149FBC[];
extern char ext_82149FC8[];
extern char ext_82149FD4[];
extern char ext_82149FE4[];
extern char lbl_8323AB38[];
extern char lbl_8323FC2C[];
extern char lbl_8323FC5C[];
extern char lbl_8323FC9C[];

const unsigned int lbl_82149FF8[4] = {
    0x00000000u, (unsigned int)ext_82149FE4,
    0x00000001u, (unsigned int)ext_82149FD4,
};

const unsigned int lbl_8214A008[5] = {
    (unsigned int)ext_82130900, (unsigned int)lbl_82149FF8,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8214A01C[13] = {
    (unsigned int)ext_82149FC8, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_82149FBC, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000004u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8214A050[18] = {
    (unsigned int)ext_82149FB4, (unsigned int)lbl_8323AB38,
    0x00000000u, 0x14190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_82149FA8, (unsigned int)lbl_8323FC2C,
    0x00000000u, 0x16190000u,
    0x00000010u, 0x00000000u,
};

const unsigned int lbl_8214A098[24] = {
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821307C4, (unsigned int)lbl_8323FC9C,
    0x00000000u, 0x14190000u,
    0x0400000Cu, 0x00000000u,
    (unsigned int)ext_82149F98, (unsigned int)lbl_8323FC5C,
    0x00000000u, 0x16140000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_8212FCC0, (unsigned int)lbl_8323FC9C,
    0x00000000u, 0x16140000u,
    0x0000001Cu, 0x00000000u,
};

const char sym_8214A0F8[15] = "hkResourceBase";

__declspec(align(2)) const char sym_8214A108[17] = "hkResourceHandle";

__declspec(align(4)) const char sym_8214A11C[20] = "hkResourceContainer";

const char sym_8214A130[35] = "hkMemoryResourceHandleExternalLink";

__declspec(align(2)) const char sym_8214A154[23] = "hkMemoryResourceHandle";

__declspec(align(2)) const char sym_8214A16C[26] = "hkMemoryResourceContainer";

__declspec(align(4)) const char sym_8214A188[16] = "contentsVersion";

const char sym_8214A198[31] = "contentsClassNameSectionOffset";

__declspec(align(2)) const char sym_8214A1B8[30] = "contentsClassNameSectionIndex";

__declspec(align(4)) const char sym_8214A1D8[22] = "contentsSectionOffset";

__declspec(align(4)) const char sym_8214A1F0[21] = "contentsSectionIndex";

__declspec(align(4)) const char sym_8214A208[12] = "numSections";

const char sym_8214A214[12] = "layoutRules";

const char sym_8214A220[12] = "fileVersion";
