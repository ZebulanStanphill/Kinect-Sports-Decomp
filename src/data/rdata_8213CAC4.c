extern void ext_82D3B298(void);
extern void ext_82DA5898(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_8213CAA4[];
extern char ext_8213CAB4[];
extern char ext_821D849C[];

const unsigned int lbl_8213CAC4[13] = {
    (unsigned int)ext_8213CAB4, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_8213CAA4, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_821D849C,
};

const void *const sym_8213CAF8[4] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_82DA5898,
};

const char sym_8213CB08[31] = "hkpSpringDamperConstraintMotor";

__declspec(align(2)) const char sym_8213CB28[13] = "springLength";
