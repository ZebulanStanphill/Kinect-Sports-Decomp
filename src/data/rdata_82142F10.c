extern void _purecall(void);
extern void ext_82DE3A68(void);
extern void ext_82DEEEB8(void);
extern void ext_82DEEF60(void);
extern void ext_830B3010(void);
extern void ext_830B3258(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC8(void);
extern void fn_82DE3A58(void);
extern char ext_82135DD4[];
extern char ext_8213A038[];
extern char ext_821D9CE4[];
extern char lbl_82013864[];

const unsigned int lbl_82142F10[19] = {
    (unsigned int)ext_82135DD4, 0x00000000u,
    0x00000000u, 0x0D000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)lbl_82013864, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)ext_8213A038, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000034u, 0x00000000u,
    (unsigned int)ext_821D9CE4,
};

const void *const sym_82142F5C[8] = {
    (const void *)ext_82DE3A68, (const void *)fn_82DE3A58,
    (const void *)fn_82CE3DC8, (const void *)_purecall,
    (const void *)ext_830B3258, (const void *)fn_82BA02A8,
    (const void *)ext_830B3010, (const void *)_purecall,
};

__declspec(align(8)) const void *const sym_82142F80[8] = {
    (const void *)ext_82DE3A68, (const void *)fn_82DE3A58,
    (const void *)fn_82CE3DC8, (const void *)ext_82DEEF60,
    (const void *)ext_830B3258, (const void *)fn_82BA02A8,
    (const void *)ext_830B3010, (const void *)ext_82DEEEB8,
};

const char sym_82142FA0[24] = "hkpAngularDashpotAction";
