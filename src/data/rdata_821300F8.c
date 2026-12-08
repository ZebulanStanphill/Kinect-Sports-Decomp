extern void ext_82D3AA00(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_8204F43C[];
extern char ext_821300E8[];
extern char ext_821300F0[];
extern char ext_821AD294[];
extern char ext_821D34B4[];
extern char lbl_8323AB08[];
extern char lbl_8323AB68[];

const unsigned int lbl_821300F8[6] = {
    (unsigned int)ext_8204F43C, 0x00000000u,
    0x00000000u, 0x02000020u,
    0x00000000u, 0x00000000u,
};

const unsigned int lbl_82130110[19] = {
    (unsigned int)ext_821300F0, (unsigned int)lbl_8323AB08,
    0x00000000u, 0x14190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821AD294, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_821300E8, (unsigned int)lbl_8323AB68,
    0x00000000u, 0x16190000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_821D34B4,
};

const void *const sym_8213015C[3] = {
    (const void *)ext_82D3AA00, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82130168[19] = "hkTraceStreamTitle";

__declspec(align(2)) const char sym_8213017C[14] = "hkTraceStream";

__declspec(align(4)) const char sym_8213018C[13] = "shapeKeyByte";
