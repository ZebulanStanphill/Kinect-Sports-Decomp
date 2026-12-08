extern char ext_821343DC[];
extern char ext_821343E8[];
extern char ext_821343F8[];
extern char ext_82134408[];
extern char ext_821C7A70[];

const char sym_82134418[21] = "ACCESS_ELEMENT_ARRAY";

__declspec(align(4)) const char sym_82134430[21] = "ACCESS_WRITE_DISCARD";

__declspec(align(4)) const char sym_82134448[18] = "ACCESS_READ_WRITE";

__declspec(align(4)) const char sym_8213445C[13] = "ACCESS_WRITE";

__declspec(align(4)) const char sym_8213446C[12] = "ACCESS_READ";

const unsigned int lbl_82134478[10] = {
    0x00000001u, (unsigned int)sym_8213446C,
    0x00000002u, (unsigned int)sym_8213445C,
    0x00000003u, (unsigned int)sym_82134448,
    0x00000004u, (unsigned int)sym_82134430,
    0x00000008u, (unsigned int)sym_82134418,
};

const unsigned int lbl_821344A0[6] = {
    0x00000000u, (unsigned int)ext_82134408,
    0x00000001u, (unsigned int)ext_821343F8,
    0x00000002u, (unsigned int)ext_821343E8,
};

const unsigned int lbl_821344B8[5] = {
    (unsigned int)ext_821C7A70, (unsigned int)lbl_82134478,
    0x00000005u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_821344CC[5] = {
    (unsigned int)ext_821343DC, (unsigned int)lbl_821344A0,
    0x00000003u, 0x00000000u,
    0x00000000u,
};
