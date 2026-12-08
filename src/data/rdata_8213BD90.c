extern void ext_82D3B298(void);
extern void ext_82DA0E40(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_82139F30[];
extern char ext_8213A020[];
extern char ext_8213A038[];
extern char ext_8213A040[];
extern char ext_8213A044[];
extern char ext_8213A04C[];
extern char ext_8213A058[];
extern char ext_8213BD50[];
extern char ext_8213BD6C[];
extern char ext_821D8108[];
extern char lbl_8323D2D0[];
extern char lbl_8323D9C0[];
extern char lbl_8323E0B0[];

const unsigned int lbl_8213BD90[25] = {
    (unsigned int)ext_8213A040, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_8213A038, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_8213BD6C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_8213BD50, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_821D8108,
};

const void *const sym_8213BDF4[4] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_82DA0E40,
};

const char sym_8213BE04[27] = "hkpPositionConstraintMotor";

__declspec(align(2)) const char sym_8213BE20[10] = "cfmAngMul";

__declspec(align(4)) const char sym_8213BE2C[10] = "cfmAngAdd";

__declspec(align(4)) const char sym_8213BE38[10] = "cfmLinMul";

__declspec(align(4)) const char sym_8213BE44[10] = "cfmLinAdd";

__declspec(align(4)) const char sym_8213BE50[13] = "switchBodies";

__declspec(align(4)) const char sym_8213BE60[7] = "motors";

__declspec(align(2)) const char sym_8213BE68[4] = "bTc";

const char sym_8213BE6C[4] = "aTc";

const unsigned int lbl_8213BE70[36] = {
    (unsigned int)ext_8213A058, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_8213A04C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)sym_8213BE6C, 0x00000000u,
    0x00000000u, 0x0D000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)sym_8213BE68, 0x00000000u,
    0x00000000u, 0x0D000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)sym_8213BE60, (unsigned int)lbl_8323E0B0,
    0x00000000u, 0x14190003u,
    0x00000040u, 0x00000000u,
    (unsigned int)sym_8213BE50, 0x00000000u,
    0x00000000u, 0x01000000u,
    0x0000004Cu, 0x00000000u,
};

const unsigned int lbl_8213BF00[67] = {
    (unsigned int)ext_82139F30, (unsigned int)lbl_8323D9C0,
    0x00000000u, 0x19000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_8213A044, (unsigned int)lbl_8323D2D0,
    0x00000000u, 0x16190000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_8213A040, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000024u, 0x00000000u,
    (unsigned int)ext_8213A038, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000028u, 0x00000000u,
    (unsigned int)sym_8213BE44, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000002Cu, 0x00000000u,
    (unsigned int)sym_8213BE38, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)sym_8213BE2C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000034u, 0x00000000u,
    (unsigned int)sym_8213BE20, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000038u, 0x00000000u,
    (unsigned int)ext_8213A020, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000003Cu, 0x00000000u,
    0xFFFFFFFFu, 0xFFFFFFFFu,
    0xFFFFFFFFu, 0xFFFFFFFFu,
    0x00000024u, 0x00000028u,
    0x0000002Cu, 0x00000030u,
    0xFFFFFFFFu, 0x324CCCCDu,
    0x3F800000u, 0x324CCCCDu,
    0x3F800000u,
};

const char sym_8213C00C[34] = "hkpPoweredChainDataConstraintInfo";

__declspec(align(4)) const char sym_8213C030[20] = "hkpPoweredChainData";

const char sym_8213C044[9] = "linLimit";

__declspec(align(4)) const char sym_8213C050[5] = "lin1";
