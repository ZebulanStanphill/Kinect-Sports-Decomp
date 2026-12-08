extern void ext_82D7F568(void);
extern void ext_82D9AB08(void);
extern void ext_82D9AB28(void);
extern void ext_82DA0638(void);
extern void fn_82609770(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82D7E550(void);
extern void fn_82D7E560(void);
extern void fn_82DA04E8(void);
extern void fn_82DA0500(void);
extern void fn_82DA0680(void);
extern void fn_82DA0958(void);
extern char ext_8213BB0C[];
extern char ext_8213BB28[];
extern char ext_8213BB48[];
extern char ext_8213BB68[];
extern char ext_821D8060[];

const char sym_8213BB8C[27] = "CONSTRAIN_ORIENTATION_NONE";

__declspec(align(2)) const char sym_8213BBA8[30] = "CONSTRAIN_ORIENTATION_INVALID";

__declspec(align(4)) const unsigned int lbl_8213BBC8[10] = {
    0x00000000u, (unsigned int)sym_8213BBA8,
    0x00000001u, (unsigned int)sym_8213BB8C,
    0x00000002u, (unsigned int)ext_8213BB68,
    0x00000003u, (unsigned int)ext_8213BB48,
    0x00000004u, (unsigned int)ext_8213BB28,
};

const unsigned int lbl_8213BBF0[7] = {
    (unsigned int)ext_8213BB0C, (unsigned int)lbl_8213BBC8,
    0x00000005u, 0x00000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_821D8060,
};

const void *const sym_8213BC0C[16] = {
    (const void *)ext_82D7F568, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E550, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E560, (const void *)fn_82DA0680,
    (const void *)fn_82DA0500, (const void *)fn_82DA04E8,
    (const void *)ext_82D9AB28, (const void *)ext_82D9AB08,
    (const void *)fn_82DA0958, (const void *)fn_82609770,
    (const void *)fn_82BA02A8, (const void *)ext_82DA0638,
};

const char sym_8213BC4C[16] = "transform_OS_KS";

const char sym_8213BC5C[29] = "hkpPointToPathConstraintData";
