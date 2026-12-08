extern char ext_820D2AC0[];
extern char ext_82148C04[];
extern char ext_82149FB4[];
extern char ext_8214A35C[];
extern char ext_8214A368[];
extern char ext_8214A378[];
extern char ext_8214A388[];
extern char ext_8214A39C[];
extern char lbl_8323AB38[];
extern char lbl_8323FD3C[];

const char sym_8214A3B0[18] = "localFixupsOffset";

__declspec(align(4)) const char sym_8214A3C4[18] = "absoluteDataStart";

__declspec(align(4)) const char sym_8214A3D8[9] = "nullByte";

__declspec(align(4)) const char sym_8214A3E4[11] = "sectionTag";

__declspec(align(2)) const unsigned int lbl_8214A3F0[54] = {
    (unsigned int)sym_8214A3E4, 0x00000000u,
    0x00000000u, 0x02000013u,
    0x00000000u, 0x00000000u,
    (unsigned int)sym_8214A3D8, 0x00000000u,
    0x00000000u, 0x02000000u,
    0x00000013u, 0x00000000u,
    (unsigned int)sym_8214A3C4, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)sym_8214A3B0, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_8214A39C, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_8214A388, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_8214A378, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x00000024u, 0x00000000u,
    (unsigned int)ext_8214A368, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x00000028u, 0x00000000u,
    (unsigned int)ext_8214A35C, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x0000002Cu, 0x00000000u,
};

const char sym_8214A4C8[24] = "hkPackfileSectionHeader";

const char sym_8214A4E0[14] = "namedVariants";

__declspec(align(4)) const unsigned int lbl_8214A4F0[18] = {
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_82148C04, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000004u, 0x00000000u,
    (unsigned int)ext_82149FB4, (unsigned int)lbl_8323AB38,
    0x00000000u, 0x14190000u,
    0x00000008u, 0x00000000u,
};

const unsigned int lbl_8214A538[6] = {
    (unsigned int)sym_8214A4E0, (unsigned int)lbl_8323FD3C,
    0x00000000u, 0x16190000u,
    0x00000000u, 0x00000000u,
};

const char sym_8214A550[33] = "hkRootLevelContainerNamedVariant";
