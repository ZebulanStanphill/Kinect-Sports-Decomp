extern char ext_821D29F4[];
extern void fn_828739F8(void);
extern void fn_82873C30(void);
extern void fn_82873D48(void);
extern void fn_82873E70(void);
extern void fn_82873F98(void);
extern void fn_828740D0(void);
extern void fn_828741F8(void);
extern void fn_82874328(void);
extern void fn_82874458(void);
extern void fn_82874598(void);
extern void fn_828746C8(void);
extern void fn_828747B0(void);
extern void fn_82874810(void);

const struct {
    char text[4];
    const void *locator;
} sym_820223E4 = {
    "SS", ext_821D29F4,
};

__declspec(align(8)) const void *const sym_820223EC[13] = {
    (const void *)fn_82873C30, (const void *)fn_82873D48,
    (const void *)fn_82873E70, (const void *)fn_82873F98,
    (const void *)fn_828740D0, (const void *)fn_828741F8,
    (const void *)fn_82874328, (const void *)fn_82874458,
    (const void *)fn_82874598, (const void *)fn_828747B0,
    (const void *)fn_828739F8, (const void *)fn_828746C8,
    (const void *)fn_82874810,
};
