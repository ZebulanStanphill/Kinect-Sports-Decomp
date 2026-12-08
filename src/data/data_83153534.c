#pragma section(".data", read, write)

extern void fn_82F6AB18(void);
extern void fn_82F6AC40(void);
extern void fn_82F838C0(void);
extern void fn_82F85980(void);
extern char ext_82000DF8[];
extern char ext_82000E04[];
extern char ext_82000E10[];
extern char ext_82000E20[];
extern char ext_82000E30[];
extern char ext_821C64EC[];
extern char ext_821C6524[];

__declspec(allocate(".data")) unsigned char __xc_z[4] = { 0 };

__declspec(allocate(".data")) const void *__xi_a[3] = {
    0, (const void *)fn_82F6AB18,
    (const void *)fn_82F85980,
};

__declspec(allocate(".data")) unsigned char __xi_z[4] = { 0 };

__declspec(allocate(".data")) const void *__xp_a[3] = {
    0, (const void *)fn_82F838C0,
    (const void *)fn_82F6AC40,
};

__declspec(allocate(".data")) unsigned char __xp_z[4] = { 0 };

__declspec(allocate(".data")) unsigned char __xt_a[4] = { 0 };

__declspec(allocate(".data")) unsigned char __xt_z[4] = { 0 };

__declspec(allocate(".data")) unsigned int lbl_83153560[14] = {
    (unsigned int)ext_821C6524, 0x3D4CCCCDu,
    (unsigned int)ext_82000E30, 0x00000000u,
    (unsigned int)ext_821C64EC, 0x00000000u,
    (unsigned int)ext_82000E20, 0x00000000u,
    (unsigned int)ext_82000E10, 0x3E23D70Au,
    (unsigned int)ext_82000E04, 0x00000000u,
    (unsigned int)ext_82000DF8, 0x3D8F5C29u,
};
