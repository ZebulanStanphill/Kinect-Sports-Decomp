typedef unsigned short wchar_t;

typedef struct Strings_8247ABF8 Strings_8247ABF8;

typedef struct ReviewScreen_8247ABF8 {
    char pad0[0x770];
    Strings_8247ABF8 *strings; /* 0x770 */
    char pad774[0xc5c];
    int difficultyMode; /* 0x13d0 */
    char pad13D4[0x41c];
    int teamMode; /* 0x17f0 */
    char pad17F4[0x83c];
    unsigned int opponentKind; /* 0x2030 */
} ReviewScreen_8247ABF8;

extern int fn_82528BF8(Strings_8247ABF8 *self, const char *name, wchar_t *out, unsigned int size, int option,
                       int silent);

void fn_8247ABF8(ReviewScreen_8247ABF8 *self, wchar_t *out, unsigned int size)
{
    int team;

    switch (self->opponentKind) {
    case 0:
        if (self->difficultyMode == 2)
            fn_82528BF8(self->strings, "reviewscreen_changeopponentdifficulty", out, size, 0, 0);
        else
            fn_82528BF8(self->strings, "reviewscreen_changeopponent", out, size, 0, 0);
        break;
    case 1:
        team = self->difficultyMode != 4;
        if (self->teamMode == 2) {
            if (team != 0)
                fn_82528BF8(self->strings, "reviewscreen_changedifficultyteam", out, size, 0, 0);
            else
                fn_82528BF8(self->strings, "reviewscreen_changedifficulty", out, size, 0, 0);
        } else if (team != 0) {
            fn_82528BF8(self->strings, "reviewscreen_changeteam", out, size, 0, 0);
        } else {
            fn_82528BF8(self->strings, "reviewscreen_changeplayers", out, size, 0, 0);
        }
        break;
    default:
        if (self->difficultyMode == 2)
            fn_82528BF8(self->strings, "reviewscreen_changeopponentdifficulty", out, size, 0, 0);
        else
            fn_82528BF8(self->strings, "reviewscreen_changeopponents", out, size, 0, 0);
        break;
    }
}
