#include <string.h>

/* Fixes up the selected play mode (names[3]) from the current level and game-mode names and
   clamps the configured player count to the number of available players. */
typedef struct Names_824803B0 {
    unsigned char pad0[0x34];
    char names[4][0x100]; /* 0x34 */
} Names_824803B0;

typedef struct Owner_824803B0 {
    unsigned char pad0[0x48];
    Names_824803B0 *modes; /* 0x48 */
} Owner_824803B0;

typedef struct Config_824803B0 {
    unsigned char pad0[0x8];
    int mode; /* 0x8 */
    unsigned char padc[0x30 - 0xc];
    int unk30; /* 0x30 */
    unsigned char pad34[0x5c - 0x34];
    int players; /* 0x5c */
} Config_824803B0;

typedef struct PlayerList_824803B0 {
    int *begin; /* 0x0 */
    int *end;   /* 0x4 */
} PlayerList_824803B0;

typedef struct Players_824803B0 {
    unsigned char pad0[0x10];
    PlayerList_824803B0 list; /* 0x10 */
} Players_824803B0;


extern Config_824803B0 *fn_8225F160(void);
extern Players_824803B0 *fn_8225C590(void);

static void copy_name(char *dst, const char *src, int size)
{
    char *end = dst + size;
    char c;
    do {
        if (dst >= end) break;
        c = *src++;
        *dst++ = c;
    } while (c != '\0');
    if (dst == end) {
        dst[-1] = '\0';
    }
}

static __inline int compare_name(const char *a, const char *b)
{
    unsigned char ca = *a;
    unsigned char cb = *b;
    while (ca == cb) {
        a++;
        b++;
        if (cb == '\0') {
            return 0;
        }
        ca = *a;
        cb = *b;
    }
    return cb - ca;
}

static __inline int list_size(const PlayerList_824803B0 *list)
{
    return list->end - list->begin;
}

static __inline int contains(const char *text, const char *part)
{
    return strstr(text, part) != 0;
}

static void clamp_players(void)
{
    int players = fn_8225F160()->players;
    int count = list_size(&fn_8225C590()->list);
    if (players >= count) {
        players = count;
    }
    fn_8225F160()->players = players;
}

int fn_824803B0(Owner_824803B0 *self)
{
    int changed = 0;
    int mini = contains(self->modes->names[2], "_mini");
    int main = contains(self->modes->names[2], "_main");
    int athletics = contains(self->modes->names[2], "athletics");
    int party = contains(self->modes->names[0], "party");

    fn_8225F160()->unk30 = 0;
    clamp_players();

    if (party) {
        char *mode = self->modes->names[3];
        if (compare_name("turntaking", mode) != 0) {
            int solo = compare_name("solo", mode) == 0;
            copy_name(mode, "turntaking", 0x100);
            fn_8225F160()->mode = 2;
            fn_8225F160()->players = solo ? 1 : 2;
            changed = 1;
        }
    } else if (main) {
        char *mode = self->modes->names[3];
        if (compare_name("turntaking", mode) == 0) {
            if (fn_8225F160()->players > 1) {
                fn_8225F160()->mode = 1;
                copy_name(self->modes->names[3], "versus", 0x100);
            } else {
                fn_8225F160()->mode = 3;
                copy_name(self->modes->names[3], "solo", 0x100);
            }
            changed = 1;
        }
    } else if (mini) {
        char *mode = self->modes->names[3];
        if (athletics) {
            if (compare_name("turntaking", mode) == 0) {
                if (fn_8225F160()->players > 1) {
                    fn_8225F160()->mode = 1;
                    copy_name(self->modes->names[3], "versus", 0x100);
                } else {
                    fn_8225F160()->mode = 3;
                    copy_name(self->modes->names[3], "solo", 0x100);
                }
                changed = 1;
            }
            fn_8225F160()->unk30 = 1;
        } else if (compare_name("turntaking", mode) != 0) {
            if (compare_name("solo", mode) == 0) {
                fn_8225F160()->players = 1;
            } else if (compare_name("coop", mode) == 0 || compare_name("versus", mode) == 0 ||
                       compare_name("live_2p", mode) == 0) {
                fn_8225F160()->players = 2;
            } else {
                fn_8225F160()->players = 4;
            }
            fn_8225F160()->mode = 2;
            copy_name(self->modes->names[3], "turntaking", 0x100);
            changed = 1;
        }
    }

    clamp_players();
    return changed;
}
