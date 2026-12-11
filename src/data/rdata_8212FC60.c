extern char ext_821D3290[];
extern char ext_821D3244[];
extern void ext_8253C5E8(void);
extern void ext_825A3220(void);
extern void ext_82D3B298(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82CE46A0(void);
extern char ext_820066C0[];
extern char ext_820D2AC0[];
extern char ext_821D3370[];
extern char ext_821D33C0[];
extern char lbl_8323A968[];
extern char lbl_8323A998[];

const void *const sym_8212FC60[2] = {
    (const void *)ext_8253C5E8, (const void *)ext_821D3244,
};

const void *const sym_8212FC68[4] = {
    (const void *)ext_825A3220, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_821D3290,
};

const void *const sym_8212FC78[3] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const unsigned char sym_8212FC84[16] = {
    0x68, 0x6B, 0x42, 0x61, 0x73, 0x65, 0x4F, 0x62, 0x6A, 0x65, 0x63, 0x74,
    0x00, 0x00, 0x00, 0x00,
};

const char sym_8212FC94[23] = "hkReferencedObjectLock";

__declspec(align(2)) const unsigned char sym_8212FCAC[8] = {
    0x67, 0x72, 0x6F, 0x75, 0x70, 0x00, 0x00, 0x00,
};

const char sym_8212FCB4[12] = "parentFrame";

const char sym_8212FCC0[9] = "children";

__declspec(align(8)) const unsigned int lbl_8212FCD0[6] = {
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000008u, 0x00000000u,
};

const unsigned int lbl_8212FCE8[31] = {
    (unsigned int)ext_820066C0, 0x00000000u,
    0x00000000u, 0x12000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)sym_8212FCC0, (unsigned int)lbl_8323A968,
    0x00000000u, 0x16140000u,
    0x00000050u, 0x00000000u,
    (unsigned int)sym_8212FCB4, (unsigned int)lbl_8323A968,
    0x00000000u, 0x14190000u,
    0x0200005Cu, 0x00000000u,
    (unsigned int)sym_8212FCAC, (unsigned int)lbl_8323A998,
    0x00000000u, 0x14190000u,
    0x00000060u, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000064u, 0x00000000u,
    (unsigned int)ext_821D3370,
};

const void *const sym_8212FD64[4] = {
    (const void *)fn_82CE46A0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_821D33C0,
};
