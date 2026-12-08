extern void _purecall(void);
extern void fn_8268F7C0(void);
extern void fn_8269AA80(void);
extern void fn_8269AB20(void);
extern void fn_826A4618(void);
extern void fn_826D61A8(void);
extern void fn_826D6628(void);
extern void fn_826EA050(void);
extern void fn_826F33A0(void);
extern void fn_82766B40(void);
extern void fn_82766B48(void);
extern void fn_82766C48(void);
extern void fn_82766C50(void);
extern void fn_82766D60(void);
extern void fn_82766D68(void);
extern void fn_82768358(void);
extern void fn_82768390(void);
extern void fn_82768830(void);
extern void fn_82768838(void);
extern void fn_82768880(void);
extern void fn_82768908(void);
extern void fn_82768960(void);
extern void fn_82768A40(void);
extern void fn_8276A220(void);
extern void fn_8276A3E0(void);
extern void fn_8276A618(void);
extern void fn_8276A680(void);
extern void fn_8276B058(void);
extern void fn_8276D828(void);
extern void fn_8276D830(void);

const unsigned int lbl_82014C48[1] = {
    0x44000000u,
};

const unsigned int lbl_82014C4C[1] = {
    0x44800000u,
};

const unsigned int lbl_82014C50[4] = {
    0x01020102u, 0x01020304u, 0x02030405u, 0x06070809u,
};

const void *const lbl_82014C60[4] = {
    (const void *)fn_82768A40, (const void *)fn_82766C50,
    (const void *)fn_82766C48, (const void *)fn_8269AB20,
};

const void *const lbl_82014C70[8] = {
    (const void *)fn_826D61A8, (const void *)fn_826D6628,
    (const void *)fn_826F33A0, (const void *)fn_8269AB20,
    (const void *)fn_82766D60, (const void *)fn_82766D68,
    (const void *)fn_8269AB20, 0,
};

const unsigned int jumptable_82014C90[8] = {
    0x00000024u, 0x004C0054u, 0x005C0090u, 0x00D00110u, 0x015801B4u, 0x0224029Cu,
    0x032403BCu, 0x044404F0u,
};

const unsigned int jumptable_82014CB0[8] = {
    0x00000024u, 0x004C0054u, 0x005C0090u, 0x00D00110u, 0x015801B4u, 0x0224029Cu,
    0x032403BCu, 0x044404F0u,
};

const void *const lbl_82014CD0[18] = {
    (const void *)fn_82768390, (const void *)_purecall,
    (const void *)fn_826EA050, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_826A4618,
    (const void *)fn_8269AB20, (const void *)_purecall,
    (const void *)fn_8269AA80, (const void *)fn_82768358,
};

const void *const lbl_82014D18[18] = {
    (const void *)fn_8276A3E0, (const void *)fn_8268F7C0,
    (const void *)fn_8276A220, (const void *)fn_82768830,
    (const void *)fn_8269AB20, (const void *)fn_8269AB20,
    (const void *)fn_8276D828, (const void *)fn_8269AB20,
    (const void *)fn_82768880, (const void *)fn_82768908,
    (const void *)fn_8276A618, (const void *)fn_8276A680,
    (const void *)fn_8276B058, (const void *)fn_82768838,
    (const void *)fn_82766B40, (const void *)fn_82768960,
    (const void *)fn_82766B48, (const void *)fn_8276D830,
};
