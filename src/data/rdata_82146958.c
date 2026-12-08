extern void ext_82DF9888(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82DFB860(void);
extern void fn_82DFB8F0(void);
extern char ext_82146914[];
extern char ext_82146924[];
extern char ext_82146940[];
extern char ext_821DAF48[];

const unsigned int lbl_82146958[19] = {
    (unsigned int)ext_82146940, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_82146924, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_82146914, 0x00000000u,
    0x00000000u, 0x16010000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_821DAF48,
};

const void *const sym_821469A4[5] = {
    (const void *)ext_82DF9888, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82DFB8F0,
    (const void *)fn_82DFB860,
};

const char sym_821469B8[26] = "hkpVehicleDefaultSteering";

__declspec(align(4)) const char sym_821469D4[18] = "wheelSpringParams";

__declspec(align(4)) const char sym_821469E8[18] = "dampingRelaxation";
