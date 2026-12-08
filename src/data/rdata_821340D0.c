extern void ext_82D07020(void);
extern void fn_82BA02A8(void);
extern void fn_82D07000(void);
extern void fn_82D07010(void);
extern void fn_82D070B8(void);
extern void fn_82D070C0(void);
extern void fn_82D070C8(void);
extern void fn_82D07180(void);
extern char ext_820D2AC0[];
extern char ext_821340A8[];
extern char ext_821340B4[];
extern char ext_821340C0[];
extern char ext_821D4220[];
extern char lbl_8323B610[];

const unsigned int lbl_821340D0[25] = {
    (unsigned int)ext_821340C0, (unsigned int)lbl_8323B610,
    0x00000000u, 0x16190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821340B4, 0x00000000u,
    0x00000000u, 0x16060000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_821340A8, 0x00000000u,
    0x00000000u, 0x16080000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x0000002Cu, 0x00000000u,
    (unsigned int)ext_821D4220,
};

const void *const sym_82134134[8] = {
    (const void *)ext_82D07020, (const void *)fn_82D07000,
    (const void *)fn_82D07180, (const void *)fn_82D070C0,
    (const void *)fn_82D070C8, (const void *)fn_82D070B8,
    (const void *)fn_82D07010, (const void *)fn_82BA02A8,
};

const char sym_82134154[18] = "hkMemoryMeshShape";
