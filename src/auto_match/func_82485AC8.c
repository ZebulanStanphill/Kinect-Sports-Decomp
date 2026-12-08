#include <string.h>

typedef struct Game_82485AC8 {
    char pad0[0x34];
    unsigned char mode[0x200]; /* 0x34 */
    char title[0x1684];        /* 0x234 */
    int quality;               /* 0x18b8 */
    int pad18bc;
    int type; /* 0x18c0 */
    int pad18c4;
    int sport; /* 0x18c8 */
} Game_82485AC8;

extern int fn_824858E0(char *title);

void fn_82485AC8(Game_82485AC8 *game)
{
    char *title = game->title;
    const unsigned char *q = game->mode;
    unsigned char c;
    unsigned char b;
    int type;
    int quality;

    c = *q;
    b = 'p';
    if (c == 'p') {
        int d = (int)"partymode" - (int)q;
        do {
            q++;
            if (c == 0)
                goto party;
            b = q[d];
            c = *q;
        } while (c == b);
    }
    if (c - b == 0) {
party:
        type = 1;
    } else {
        type = fn_824858E0(title);
    }
    game->type = type;
    if (type == 0) {
        if (strstr(title, "athletics") != 0)
            game->sport = 2;
        else
            game->sport = 6;
    }
    switch (game->type) {
    case 0:
        quality = 2;
        break;
    case 1:
        quality = 0;
        break;
    case 2:
        quality = 0;
        break;
    case 3:
    case 4:
    case 5:
        quality = 1;
        break;
    case 6:
        quality = 2;
        break;
    case 7:
        quality = 0;
        break;
    default:
        quality = 3;
        break;
    }
    game->quality = quality;
}
