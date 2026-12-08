extern void _purecall(void);
extern void fn_823B48A8(void);
extern void fn_823B48C0(void);
extern void fn_82884630(void);
extern void fn_828865D0(void);
extern void fn_82887888(void);
extern void fn_82887AD8(void);
extern void fn_82BA02A8(void);
extern void fn_82D7E470(void);
extern void fn_82D7EA10(void);

const unsigned char lbl_82022F88[16] = {
    0x00, 0x00, 0x01, 0x90, 0x00, 0x00, 0x03, 0x20, 0x00, 0x00, 0x01, 0x5E,
    0x00, 0x00, 0x00, 0x21,
};

const unsigned char lbl_82022F98[40] = {
    0x3D, 0xA3, 0xD7, 0x0A, 0x3E, 0x0F, 0x5C, 0x29, 0x3E, 0x4C, 0xCC, 0xCD,
    0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x2C, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x03,
};

const unsigned char lbl_82022FC0[4] = {
    0x3B, 0x3B, 0x3E, 0xE7,
};

const unsigned char lbl_82022FC4[4] = {
    0x43, 0xAF, 0x00, 0x00,
};

const unsigned char sym_82022FC8[4] = {
    0x42, 0x04, 0x00, 0x00,
};

const unsigned char lbl_82022FCC[4] = {
    0x43, 0x96, 0x00, 0x00,
};

const unsigned char lbl_82022FD0[4] = {
    0x43, 0xFA, 0x00, 0x00,
};

const void *const lbl_82022FD4[1] = {
    (const void *)fn_82884630,
};

const unsigned char lbl_82022FD8[4] = {
    0x3F, 0xA0, 0x00, 0x00,
};

const unsigned char lbl_82022FDC[4] = {
    0x00, 0x00, 0x00, 0xFA,
};

const unsigned char lbl_82022FE0[8] = {
    0x00, 0x00, 0x0B, 0xB8, 0x00, 0x00, 0x00, 0x00,
};

const void *const lbl_82022FE8[20] = {
    (const void *)fn_82887AD8, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_82BA02A8,
    (const void *)fn_82BA02A8, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_823B48C0,
    (const void *)fn_828865D0, (const void *)fn_82D7EA10,
    (const void *)fn_82D7EA10, (const void *)fn_82D7E470,
    (const void *)fn_82887888, (const void *)fn_823B48A8,
};

const unsigned char lbl_82023038[4] = {
    0x3C, 0x03, 0x12, 0x6F,
};

const unsigned char lbl_8202303C[4] = {
    0x42, 0xB4, 0x00, 0x00,
};

const unsigned char lbl_82023040[4] = {
    0x42, 0x96, 0x00, 0x00,
};

const char sym_82023044[41] = "Cant transfer ownership of global netobj";

__declspec(align(4)) const char sym_82023070[24] = "CanSetVars set to false";

const char sym_82023088[17] = "Object not local";

__declspec(align(4)) const char sym_8202309C[17] = "Object not found";

__declspec(align(4)) const char sym_820230B0[30] = "Default refused at base level";

__declspec(align(4)) const char sym_820230D0[8] = "Granted";

const char sym_820230D8[19] = "Connection failure";

__declspec(align(8)) const char sym_820230F0[82] = 
    "leaving current session as we're joining a party session and game says t"
    "his is ok";

__declspec(align(4)) const char sym_82023144[45] = "Timed out waiting for global net obj on join";

__declspec(align(4)) const char sym_82023174[29] = "timeout connecting to others";

__declspec(align(4)) const char sym_82023194[28] = "timeout connecting to owner";

const char sym_820231B0[42] = "rejected from match in join reply message";

__declspec(align(4)) const char sym_820231DC[20] = "arbitration: failed";

const char sym_820231F0[45] = "We've been asked to delete the global netobj";

__declspec(align(4)) const char sym_82023220[53] = 
    "The global netobj timed out before anyone claimed it";

__declspec(align(4)) const char sym_82023258[87] = 
    "bad local state to start migration - probably not joined properly or alr"
    "eady migrating";

__declspec(align(2)) const char sym_820232B0[62] = 
    "we want to migrate but we're not in a valid state to start it";

__declspec(align(4)) const char sym_820232F0[33] = "failure to force start migration";

__declspec(align(4)) const char sym_82023314[29] = "migration failed during tick";
