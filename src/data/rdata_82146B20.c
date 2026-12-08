extern void ext_82D3B298(void);
extern void ext_82DF9B70(void);
extern void ext_82DFBB78(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82DFBB00(void);
extern void fn_82DFBB38(void);
extern void fn_82DFBC68(void);
extern void fn_82DFBCD0(void);
extern void fn_82DFBDC8(void);
extern void fn_82DFBF08(void);
extern char ext_82146ADC[];
extern char ext_82146AF0[];
extern char ext_82146AFC[];
extern char ext_82146B10[];
extern char ext_821DB068[];
extern char ext_821DB0F8[];

const char sym_82146B20[25] = "primaryTransmissionRatio";

__declspec(align(4)) const char sym_82146B3C[11] = "upshiftRPM";

__declspec(align(2)) const char sym_82146B48[13] = "downshiftRPM";

__declspec(align(4)) const unsigned int lbl_82146B58[43] = {
    (unsigned int)sym_82146B48, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)sym_82146B3C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)sym_82146B20, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_82146B10, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_82146AFC, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_82146AF0, 0x00000000u,
    0x00000000u, 0x160B0000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_82146ADC, 0x00000000u,
    0x00000000u, 0x160B0000u,
    0x00000028u, 0x00000000u,
    (unsigned int)ext_821DB068,
};

const void *const sym_82146C04[9] = {
    (const void *)ext_82DF9B70, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_82DFBB78,
    (const void *)fn_82DFBC68, (const void *)fn_82DFBCD0,
    (const void *)fn_82DFBB00, (const void *)fn_82DFBDC8,
    (const void *)fn_82DFBB38,
};

const char sym_82146C28[30] = "hkpVehicleDefaultTransmission";

__declspec(align(4)) const char sym_82146C48[19] = "collisionThreshold";

__declspec(align(2)) const char sym_82146C5C[21] = "collisionSpinDamping";

__declspec(align(4)) const char sym_82146C74[18] = "normalSpinDamping";

__declspec(align(4)) const unsigned int lbl_82146C88[19] = {
    (unsigned int)sym_82146C74, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)sym_82146C5C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)sym_82146C48, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_821DB0F8,
};

const void *const sym_82146CD4[4] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82DFBF08,
};
