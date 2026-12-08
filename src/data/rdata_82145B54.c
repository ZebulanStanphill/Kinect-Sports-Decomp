extern void _purecall(void);
extern void ext_82DF6BA8(void);
extern void fn_82D7EA10(void);
extern void fn_82DF8670(void);
extern void fn_82DF8680(void);
extern void fn_82DF9140(void);
extern void fn_82DFA1C0(void);
extern void fn_82DFA1E8(void);
extern char ext_821DA9E8[];
extern char ext_821DAA30[];
extern char ext_821DAA7C[];
extern char ext_821DAAC8[];
extern char ext_821DAB38[];

const unsigned int sym_82145B54[20] = {
    0x53706563u, 0x69667920u,
    0x74776F20u, 0x64696666u,
    0x6572656Eu, 0x7420656Eu,
    0x6420626Fu, 0x64696573u,
    0x2E000000u, 0x00000000u,
    0x00000000u, 0x3F7FFF58u,
    0x3F7FFF58u, 0x3F7FFF58u,
    0x3F7FFF58u, 0xBF7FBE77u,
    0xBF7FBE77u, 0xBF7FBE77u,
    0xBF7FBE77u, (unsigned int)ext_821DA9E8,
};

const void *const sym_82145BA4[3] = {
    (const void *)ext_82DF6BA8, (const void *)_purecall,
    (const void *)ext_821DAA30,
};

const void *const sym_82145BB0[3] = {
    (const void *)ext_82DF6BA8, (const void *)fn_82D7EA10,
    (const void *)ext_821DAA7C,
};

const unsigned int sym_82145BBC[13] = {
    (unsigned int)fn_82DF8680, (unsigned int)fn_82DF8670,
    0x00000000u, 0x00000000u,
    0x00000000u, 0x3F7FFF58u,
    0x3F7FFF58u, 0x3F7FFF58u,
    0x3F7FFF58u, 0xBF7FBE77u,
    0xBF7FBE77u, 0xBF7FBE77u,
    0xBF7FBE77u,
};

const char sym_82145BF0[8] = "chassis";

const unsigned int lbl_82145BF8[7] = {
    (unsigned int)sym_82145BF0, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x0400000Cu, 0x00000000u,
    (unsigned int)ext_821DAB38,
};

const void *const sym_82145C14[4] = {
    (const void *)fn_82DFA1E8, (const void *)fn_82DFA1C0,
    (const void *)fn_82DF9140, (const void *)ext_821DAAC8,
};
