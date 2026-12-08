extern void _purecall(void);
extern void ext_82D3B298(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_820066C0[];
extern char ext_8213635C[];
extern char ext_8214745C[];
extern char ext_82147470[];
extern char ext_82147484[];
extern char ext_8214749C[];
extern char ext_821DB28C[];
extern char ext_821DB2DC[];
extern char lbl_8323C5E4[];
extern char lbl_8323CB60[];
extern char lbl_8323EABC[];
extern char lbl_8323EE8C[];

const unsigned char sym_821474A8[28] = {
    0x77, 0x68, 0x65, 0x65, 0x6C, 0x43, 0x6F, 0x6C, 0x6C, 0x69, 0x73, 0x69,
    0x6F, 0x6E, 0x46, 0x69, 0x6C, 0x74, 0x65, 0x72, 0x49, 0x6E, 0x66, 0x6F,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_821474C4[4] = {
    0x74, 0x6F, 0x00, 0x00,
};

const char sym_821474C8[8] = "phantom";

const unsigned int lbl_821474D0[24] = {
    (unsigned int)sym_821474C8, (unsigned int)lbl_8323CB60,
    0x00000000u, 0x14190000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_8213635C, (unsigned int)lbl_8323C5E4,
    0x00000000u, 0x14190000u,
    0x00000004u, 0x00000000u,
    (unsigned int)ext_820066C0, 0x00000000u,
    0x00000000u, 0x12000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)sym_821474C4, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000050u, 0x00000000u,
};

const unsigned int lbl_82147530[31] = {
    (unsigned int)sym_821474A8, 0x00000000u,
    0x00000000u, 0x08000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_8214749C, (unsigned int)lbl_8323EE8C,
    0x00000000u, 0x16190000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_82147484, (unsigned int)lbl_8323EABC,
    0x00000000u, 0x19000000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_82147470, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000002Cu, 0x00000000u,
    (unsigned int)ext_8214745C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)ext_821DB28C,
};

const void *const sym_821475AC[14] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_82BA02A8,
    0, (const void *)ext_821DB2DC,
};
