typedef struct Telemetry_8225FAE0 {
    unsigned char enabled; /* 0x0 */
    char pad1[0xd - 0x1];
    unsigned char consoleId[6]; /* 0xd */
} Telemetry_8225FAE0;

typedef struct Stats_8225FAE0 {
    char pad0[0x120];
    int experience; /* 0x120 */
    char pad124[0x8d4 - 0x124];
    int badge; /* 0x8d4 */
    char pad8d8[0x8e0 - 0x8d8];
    int level; /* 0x8e0 */
    char pad8e4[0x8ec - 0x8e4];
    int progress; /* 0x8ec */
} Stats_8225FAE0;

typedef struct Profile_8225FAE0 {
    char pad0[0xd8];
    unsigned char guest; /* 0xd8 */
    char padd9[0x100 - 0xd9];
    Stats_8225FAE0 *stats; /* 0x100 */
} Profile_8225FAE0;

typedef struct Players_8225FAE0 {
    Profile_8225FAE0 *profiles[4]; /* 0x0 */
    char pad10[0x45 - 0x10];
    unsigned char signedIn; /* 0x45 */
} Players_8225FAE0;

extern Players_8225FAE0 lbl_83265988;

extern Telemetry_8225FAE0 *fn_8225F670(void);
extern unsigned char fn_82E1CAD0(int category);
extern unsigned int fn_825122A8(Profile_8225FAE0 *profile);
extern int fn_82A1C048(unsigned int userIndex, unsigned __int64 *xuid);
extern void XMemSet(void *dst, int value, unsigned int size);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern void fn_82E1CB08(const char *key, const char *value, int flags);
extern int fn_82A1D7A8(void);
extern void fn_82E1CBD0(const char *key, int value);
extern void fn_82E1CB88(const char *key, int value);
extern void fn_82E1CCA8(void);

void fn_8225FAE0(void)
{
    Profile_8225FAE0 *profile;
    Stats_8225FAE0 *stats;
    int experience;
    int badge;
    int level;
    int progress;
    unsigned __int64 xuid;
    char xuidText[0x20];
    char consoleText[0x20];

    if (fn_8225F670()->enabled == 0) {
        return;
    }
    profile = lbl_83265988.profiles[0];
    if (lbl_83265988.signedIn == 0 || profile == 0 || profile->guest != 0) {
        return;
    }
    if (fn_82E1CAD0(2) == 0) {
        return;
    }
    stats = profile->stats;
    xuid = 0;
    experience = stats->experience;
    badge = stats->badge;
    level = stats->level;
    progress = stats->progress;
    fn_82A1C048(fn_825122A8(profile), &xuid);
    XMemSet(xuidText, 0, 0x20);
    fn_82F64020(xuidText, 0x20, "%llu", xuid);
    fn_82E1CB08("XUID", xuidText, 0);
    XMemSet(consoleText, 0, 0x20);
    fn_82F64020(consoleText, 0x20, "ID=%02i:%02i:%02i:%02i:%02i:%02i", fn_8225F670()->consoleId[0],
                fn_8225F670()->consoleId[1], fn_8225F670()->consoleId[2], fn_8225F670()->consoleId[3],
                fn_8225F670()->consoleId[4], fn_8225F670()->consoleId[5]);
    fn_82E1CB08("ConsoleID", consoleText, 0);
    fn_82E1CBD0("Locale", fn_82A1D7A8());
    fn_82E1CB88("Experience", experience);
    fn_82E1CB88("Badge", badge);
    fn_82E1CB88("Level", level);
    fn_82E1CB88("Progress", progress);
    fn_82E1CCA8();
}
