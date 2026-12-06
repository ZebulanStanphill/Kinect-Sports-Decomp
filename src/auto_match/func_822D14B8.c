/* Picks a side of the current entry (random when both sides agree, else by a roll) and returns it. */
typedef struct Entry_822D14B8 {
    char pad0[0x8];
    unsigned int single; /* 0x8 */
} Entry_822D14B8;

typedef struct Side_822D14B8 {
    char pad0[0x24];
    int active; /* 0x24 */
} Side_822D14B8;

typedef struct List_822D14B8 {
    Entry_822D14B8 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_822D14B8;

typedef struct Lists_822D14B8 {
    List_822D14B8 **lists; /* 0x0 */
} Lists_822D14B8;

typedef struct Owner_822D14B8 {
    char pad0[0x8];
    Lists_822D14B8 *lists; /* 0x8 */
} Owner_822D14B8;

typedef struct Player_822D14B8 {
    char pad0[0x2c];
    int team; /* 0x2c */
} Player_822D14B8;

typedef struct Self_822D14B8 {
    char pad0[0x10];
    Owner_822D14B8 *owner;   /* 0x10 */
    Player_822D14B8 *player; /* 0x14 */
} Self_822D14B8;

extern unsigned int lbl_83265A28;
extern Side_822D14B8 *fn_822ABA88(Entry_822D14B8 *entry, int key);
extern int fn_822CFA38(Player_822D14B8 *player, int id);

Side_822D14B8 *fn_822D14B8(Self_822D14B8 *self)
{
    Player_822D14B8 *player = self->player;
    int index = self->player->team == 0;
    List_822D14B8 *list = self->owner->lists->lists[index];
    Entry_822D14B8 *entry = list->items[list->current];
    int side = 0;
    int first;
    int second;

    if (entry->single != 1) {
        first = fn_822ABA88(entry, 0)->active != 0;
        second = fn_822ABA88(entry, 1)->active != 0;
        if (first == second) {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            side = (int)lbl_83265A28 > 0;
        } else if (first != 0) {
            side = fn_822CFA38(player, 7) == 0;
        } else {
            side = fn_822CFA38(player, 7) != 0;
        }
        list = self->owner->lists->lists[index];
    }
    return fn_822ABA88(list->items[list->current], side);
}
