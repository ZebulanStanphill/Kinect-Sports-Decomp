extern void _purecall(void);
extern void ext_8240DF10(void);
extern void fn_82341490(void);
extern void fn_8240DF58(void);
extern void fn_8240E5A8(void);
extern void fn_824102C0(void);
extern void fn_82410570(void);
extern void fn_82410598(void);
extern void fn_824105C0(void);
extern void fn_824105F8(void);
extern void fn_82412808(void);
extern void fn_82412818(void);
extern void fn_824D2B48(void);
extern void fn_82BA02A8(void);
extern void fn_82D7EA10(void);

const char sym_821B81E0[18] = "spinTrailLocator1";

__declspec(align(4)) const char sym_821B81F4[14] = "trailLocator1";

__declspec(align(4)) const char sym_821B8204[19] = "bowling_ball_speed";

__declspec(align(2)) const char sym_821B8218[15] = "bowling_impact";

__declspec(align(2)) const void *const lbl_821B8228[7] = {
    (const void *)fn_8240DF58, (const void *)fn_82BA02A8,
    (const void *)fn_82BA02A8, (const void *)ext_8240DF10,
    (const void *)fn_82BA02A8, (const void *)fn_82BA02A8,
    (const void *)fn_82BA02A8,
};

const void *const lbl_821B8244[9] = {
    (const void *)fn_8240E5A8, (const void *)fn_82412818,
    (const void *)fn_82341490, (const void *)fn_82412808,
    (const void *)fn_824105F8, (const void *)fn_82410570,
    (const void *)fn_82410598, (const void *)fn_824102C0,
    (const void *)fn_824105C0,
};

const void *const lbl_821B8268[9] = {
    (const void *)fn_824D2B48, (const void *)fn_82412818,
    (const void *)fn_82341490, (const void *)fn_82412808,
    (const void *)fn_82D7EA10, (const void *)fn_82BA02A8,
    (const void *)fn_82BA02A8, (const void *)_purecall,
    (const void *)_purecall,
};
