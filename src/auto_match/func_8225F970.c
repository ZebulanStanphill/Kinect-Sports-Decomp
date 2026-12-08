typedef struct Profile_8225F970 {
    unsigned char signedIn; /* 0x0 */
    unsigned char reported; /* 0x1 */
    unsigned char pending;  /* 0x2 */
    char pad3[0xa];
    unsigned char consoleId[6]; /* 0xd */
} Profile_8225F970;

typedef struct Player_8225F970 {
    char pad0[0xd8];
    unsigned char guest; /* 0xd8 */
} Player_8225F970;

typedef struct Glob_83265988 {
    Player_8225F970 *p; /* 0x00 */
    char pad4[0x44 - 4];
    unsigned char b44; /* 0x44 */
    unsigned char b45; /* 0x45 */
} Glob_83265988;

extern Profile_8225F970 *fn_8225F670(void);
extern void fn_8225F748(Profile_8225F970 *profile);
extern unsigned char fn_82E1CAD0(int category);
extern int fn_825122A8(Player_8225F970 *player, unsigned __int64 *xuid);
extern void fn_82A1C048(void);
extern void XMemSet(void *dst, int value, unsigned int size);
extern int fn_82F64020(char *buf, unsigned int size, const char *fmt, ...);
extern void fn_82E1CB08(const char *name, const char *value, int flags);
extern int fn_82A1D7A8(void);
extern void fn_82E1CBD0(const char *name, int value);
extern void fn_82E1CCA8(void);

extern Glob_83265988 lbl_83265988;

void fn_8225F970(void)
{
    unsigned __int64 xuid;
    char xuidText[0x20];
    char consoleText[0x20];

    if (fn_8225F670()->signedIn != 0) {
        Player_8225F970 *player = lbl_83265988.p;

        if (lbl_83265988.b45 != 0 && player != 0 && player->guest == 0 && fn_82E1CAD0(1) != 0) {
            xuid = 0;
            fn_825122A8(player, &xuid);
            fn_82A1C048();
            XMemSet(xuidText, 0, 0x20);
            fn_82F64020(xuidText, 0x20, "%llu", xuid);
            fn_82E1CB08("XUID", xuidText, 0);
            XMemSet(consoleText, 0, 0x20);
            fn_82F64020(consoleText, 0x20, "ID=%02i:%02i:%02i:%02i:%02i:%02i", fn_8225F670()->consoleId[0],
                        fn_8225F670()->consoleId[1], fn_8225F670()->consoleId[2], fn_8225F670()->consoleId[3],
                        fn_8225F670()->consoleId[4], fn_8225F670()->consoleId[5]);
            fn_82E1CB08("ConsoleID", consoleText, 0);
            fn_82E1CBD0("Locale", fn_82A1D7A8());
            fn_82E1CCA8();
        }
    } else {
        fn_8225F670()->reported = 1;
        if (fn_8225F670()->pending != 0) {
            fn_8225F748(fn_8225F670());
        }
    }
}
