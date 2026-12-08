extern void ext_82E040F0(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821302E8[];
extern char ext_821302F0[];
extern char ext_8214947C[];
extern char ext_82149484[];
extern char ext_82149490[];
extern char ext_821494A0[];
extern char ext_821494B0[];
extern char ext_821494BC[];
extern char ext_821494CC[];
extern char ext_821494D8[];
extern char ext_821494E4[];
extern char ext_821494F0[];
extern char ext_821494FC[];
extern char ext_82149508[];
extern char ext_821DBC10[];
extern char lbl_82012158[];
extern char lbl_8323F9AC[];
extern char lbl_8323FB6C[];

const unsigned int lbl_82149518[66] = {
    (unsigned int)ext_82149508, 0x00000000u,
    0x00000000u, 0x160C0000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_821494FC, 0x00000000u,
    0x00000000u, 0x160B0000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_821494F0, 0x00000000u,
    0x00000000u, 0x16080000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_821494E4, 0x00000000u,
    0x00000000u, 0x16060000u,
    0x00000024u, 0x00000000u,
    (unsigned int)ext_821494D8, 0x00000000u,
    0x00000000u, 0x16040000u,
    0x00000030u, 0x00000000u,
    (unsigned int)ext_821494CC, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x0000003Cu, 0x00000000u,
    (unsigned int)ext_821494BC, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x00000040u, 0x00000000u,
    (unsigned int)ext_821494B0, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x00000044u, 0x00000000u,
    (unsigned int)ext_821494A0, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x00000048u, 0x00000000u,
    (unsigned int)ext_82149490, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x0000004Cu, 0x00000000u,
    (unsigned int)ext_82149484, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x00000050u, 0x00000000u,
};

const unsigned int lbl_82149620[12] = {
    (unsigned int)lbl_82012158, (unsigned int)lbl_8323F9AC,
    0x00000000u, 0x19000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_8214947C, (unsigned int)lbl_8323FB6C,
    0x00000000u, 0x19000000u,
    0x0000005Cu, 0x00000000u,
};

const char sym_82149650[26] = "hkxVertexBufferVertexData";

__declspec(align(4)) const char sym_8214966C[16] = "hkxVertexBuffer";

const char sym_8214967C[11] = "dimensions";

__declspec(align(2)) const char sym_82149688[16] = "perVertexFloats";

const char sym_82149698[22] = "VertexFloatDimensions";

__declspec(align(4)) const char sym_821496B0[6] = "FLOAT";

__declspec(align(4)) const unsigned int lbl_821496B8[6] = {
    0x00000000u, (unsigned int)sym_821496B0,
    0x00000001u, (unsigned int)ext_821302F0,
    0x00000002u, (unsigned int)ext_821302E8,
};

const unsigned int lbl_821496D0[6] = {
    (unsigned int)sym_82149698, (unsigned int)lbl_821496B8,
    0x00000003u, 0x00000000u,
    0x00000000u, (unsigned int)ext_821DBC10,
};

const void *const sym_821496E8[3] = {
    (const void *)ext_82E040F0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};
