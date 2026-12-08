extern void fn_82CEDFA0(void);
extern void fn_82CEDFC8(void);
extern void fn_82CEE790(void);
extern char ext_821D3464[];
extern char lbl_8323B168[];

const char sym_8212FF9C[15] = "frameStreamEnd";

__declspec(align(2)) const char sym_8212FFAC[17] = "frameStreamStart";

__declspec(align(4)) const char sym_8212FFC0[9] = "threadId";

__declspec(align(4)) const char sym_8212FFCC[13] = "timerFactor1";

__declspec(align(4)) const char sym_8212FFDC[13] = "timerFactor0";

__declspec(align(4)) const char sym_8212FFEC[25] = "hkMonitorStreamFrameInfo";

__declspec(align(4)) const char sym_82130008[35] = "hkMonitorStreamColorTableColorPair";

__declspec(align(2)) const char sym_8213002C[26] = "hkMonitorStreamColorTable";

__declspec(align(4)) const char sym_82130048[7] = "writer";

__declspec(align(2)) const unsigned int lbl_82130050[7] = {
    (unsigned int)sym_82130048, (unsigned int)lbl_8323B168,
    0x00000000u, 0x14190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821D3464,
};

const void *const sym_8213006C[3] = {
    (const void *)fn_82CEE790, (const void *)fn_82CEDFC8,
    (const void *)fn_82CEDFA0,
};

const char sym_82130078[10] = "hkOstream";
