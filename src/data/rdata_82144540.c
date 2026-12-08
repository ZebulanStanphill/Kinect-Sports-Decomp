extern void ext_82D95510(void);
extern void ext_82D956A8(void);
extern void ext_82DF4B08(void);
extern void ext_82DF4BA8(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC8(void);
extern void fn_82D95728(void);
extern void fn_82DE4C28(void);
extern char ext_8213A038[];
extern char ext_82144500[];
extern char ext_82144508[];
extern char ext_821DA300[];
extern char lbl_82013864[];

const unsigned int lbl_82144540[25] = {
    (unsigned int)ext_82144508, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_82144500, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)lbl_82013864, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000040u, 0x00000000u,
    (unsigned int)ext_8213A038, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000044u, 0x00000000u,
    (unsigned int)ext_821DA300,
};

const void *const sym_821445A4[8] = {
    (const void *)fn_82DE4C28, (const void *)fn_82D95728,
    (const void *)fn_82CE3DC8, (const void *)ext_82DF4BA8,
    (const void *)ext_82D956A8, (const void *)fn_82BA02A8,
    (const void *)ext_82D95510, (const void *)ext_82DF4B08,
};

const char sym_821445C4[18] = "hkpReorientAction";

__declspec(align(4)) const char sym_821445D8[10] = "agentType";

__declspec(align(4)) const char sym_821445E4[13] = "useEntityIds";

__declspec(align(4)) const char sym_821445F4[8] = "bodyBId";

const char sym_821445FC[8] = "bodyAId";

const char sym_82144604[6] = "bodyB";

__declspec(align(4)) const char sym_8214460C[6] = "bodyA";

__declspec(align(4)) const char sym_82144614[20] = "SerializedAgentType";

const char sym_82144628[18] = "COLLECTION_AGENT3";

__declspec(align(4)) const char sym_8214463C[29] = "COLLECTION_COLLECTION_AGENT3";
