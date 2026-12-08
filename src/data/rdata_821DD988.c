extern void ext_822300B8(void);
extern void fn_8265C1F0(void);
extern void fn_8265C238(void);
extern void fn_82F62318(void);
extern char ext_83153F98[];
extern char ext_83153FB4[];
extern char ext_831BB0A8[];
extern char lbl_821DD9EC[];

const unsigned int lbl_821DD988[7] = {
    0x00000000u, (unsigned int)ext_83153F98,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x0000000Cu,
    (unsigned int)fn_8265C238,
};

const unsigned int lbl_821DD9A4[7] = {
    0x00000000u, (unsigned int)ext_83153FB4,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x0000000Cu,
    (unsigned int)fn_8265C1F0,
};

const unsigned int lbl_821DD9C0[7] = {
    0x00000000u, (unsigned int)ext_831BB0A8,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x0000000Cu,
    (unsigned int)fn_82F62318,
};

const void *const lbl_821DD9DC[4] = {
    0, (const void *)ext_822300B8,
    0, (const void *)lbl_821DD9EC,
};
