extern void ext_82D3B298(void);
extern void ext_82D98CF8(void);
extern void ext_82D9AB08(void);
extern void ext_82D9AB28(void);
extern void fn_82609770(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82D7E550(void);
extern void fn_82D7E560(void);
extern void fn_82D98D08(void);
extern void fn_82D98D38(void);
extern void fn_82D98EF0(void);
extern char ext_821353DC[];
extern char ext_82139F30[];
extern char ext_821D80B4[];
extern char lbl_8323D240[];
extern char lbl_8323DA80[];
extern char lbl_8323DB40[];

const char sym_8213BC7C[4] = "lin";

const unsigned int lbl_8213BC80[12] = {
    (unsigned int)ext_821353DC, (unsigned int)lbl_8323DA80,
    0x00000000u, 0x19000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)sym_8213BC7C, (unsigned int)lbl_8323DB40,
    0x00000000u, 0x19000000u,
    0x00000090u, 0x00000000u,
};

const unsigned int lbl_8213BCB0[7] = {
    (unsigned int)ext_82139F30, (unsigned int)lbl_8323D240,
    0x00000000u, 0x19000000u,
    0x01000010u, 0x00000000u,
    (unsigned int)ext_821D80B4,
};

const void *const sym_8213BCCC[16] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E550, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E560, (const void *)fn_82D98EF0,
    (const void *)fn_82D98D38, (const void *)fn_82D98D08,
    (const void *)ext_82D9AB28, (const void *)ext_82D9AB08,
    (const void *)fn_82BA02A8, (const void *)fn_82609770,
    (const void *)fn_82BA02A8, (const void *)ext_82D98CF8,
};

const char sym_8213BD0C[35] = "hkpPointToPlaneConstraintDataAtoms";

__declspec(align(2)) const char sym_8213BD30[30] = "hkpPointToPlaneConstraintData";

__declspec(align(4)) const char sym_8213BD50[25] = "constantRecoveryVelocity";

__declspec(align(4)) const char sym_8213BD6C[29] = "proportionalRecoveryVelocity";
