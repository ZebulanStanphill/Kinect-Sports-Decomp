#include <stddef.h>

typedef unsigned short wchar_t;

typedef struct Menu {
    char reserved0000[0x770];
    struct Strings_82528BF8 *eventStrings;
    char reserved0774[0x10];
    unsigned int gameModeState;
    unsigned int sportSelectState;
    unsigned int startGameState;
    unsigned int reviewTeamState;
    char reserved0794[0x18];
    char gameMode[0x100];
    char sportSelect[0x100];
    char startGame[0x100];
    char reviewTeam[0x100];
    char reserved0bac[0x14a4];
    struct Strings_82528BF8 *menuStrings;
} Menu;

extern void *fn_8225F160(void);
extern void fn_8247ABF8(Menu *menu, wchar_t *out, unsigned int size);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern int fn_82528BF8(struct Strings_82528BF8 *strings, char *name, wchar_t *out, unsigned int size,
                       int option, int silent);

/* Compare a command against a literal using one advancing input cursor. */
#define MATCH_COMMAND(literal, initial, matched)                                              \
    do {                                                                                      \
        cursor = (const unsigned char *)command;                                              \
        actual = first;                                                                       \
        expected = initial;                                                                   \
        if (actual == expected) {                                                             \
            offset = (unsigned int)(literal) - (unsigned int)cursor;                          \
            do {                                                                              \
                ++cursor;                                                                     \
                if (actual == 0)                                                              \
                    goto matched;                                                             \
                expected = *(const unsigned char *)((unsigned int)cursor + offset);           \
                actual = *cursor;                                                             \
            } while (actual == expected);                                                     \
        }                                                                                     \
        if ((int)actual - (int)expected == 0)                                                 \
            goto matched;                                                                     \
    } while (0)

#define MENU_TEXT(member) ((char *)((unsigned int)menu + offsetof(Menu, member)))

int fn_8247A888(Menu *menu, unsigned int *nextState, const char *command, wchar_t *out, unsigned int size)
{
    char name[0x100];
    const unsigned char *cursor;
    unsigned char first = (unsigned char)*command;
    unsigned char actual;
    unsigned char expected;
    unsigned int offset;
    unsigned int state;
    int result = 0;
    int event;
    char *eventName;
    char *entry;

    MATCH_COMMAND("gamemode", 'g', gameMode);
    goto checkSport;

gameMode:
    entry = MENU_TEXT(gameMode);
    if (entry == 0 || *entry == 0)
        goto missing;
    fn_82528BF8(menu->menuStrings, menu->gameMode, out, size, 0, 1);
    state = menu->gameModeState;
    goto setState;

checkSport:
    MATCH_COMMAND("sportselect", 's', sportSelect);
    goto checkEvent;

sportSelect:
    entry = MENU_TEXT(sportSelect);
    if (entry == 0 || *entry == 0)
        goto missing;
    fn_82528BF8(menu->menuStrings, menu->sportSelect, out, size, 0, 1);
    state = menu->sportSelectState;
    goto setState;

checkEvent:
    MATCH_COMMAND("eventselect", 'e', gameMode);
    MATCH_COMMAND("change_event", 'c', changeEvent);
    goto checkReview;

changeEvent:
    event = *(int *)fn_8225F160();
    if (event == 0)
        eventName = "reviewsport";
    else if (event == 2)
        eventName = "reviewevent";
    else
        goto done;
    fn_82528BF8(menu->eventStrings, eventName, out, size, 0, 1);
    goto found;

checkReview:
    MATCH_COMMAND("reviewteam", 'r', reviewTeam);
    goto checkStart;

reviewTeam:
    entry = MENU_TEXT(reviewTeam);
    if (entry == 0 || *entry == 0)
        goto missing;
    fn_82528BF8(menu->menuStrings, menu->reviewTeam, out, size, 0, 1);
    *nextState = menu->reviewTeamState;
    fn_8247ABF8(menu, out, size);
    goto found;

checkStart:
    MATCH_COMMAND("startgame", 's', startGame);
    goto done;

startGame:
    entry = MENU_TEXT(startGame);
    if (entry == 0 || *entry == 0)
        goto missing;
    fn_82526C70(name, 0x100, "play_%s", menu->startGame);
    fn_82528BF8(menu->menuStrings, name, out, size, 0, 1);
    if (nextState == 0)
        goto found;
    state = menu->startGameState;

setState:
    *nextState = state;
found:
    result = 2;
    goto done;

missing:
    result = 1;
done:
    return result;
}
