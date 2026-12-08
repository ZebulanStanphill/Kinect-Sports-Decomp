typedef struct Group_822D13D0 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
} Group_822D13D0;

typedef struct List_822D13D0 {
    Group_822D13D0 **groups; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_822D13D0;

typedef struct ListVector_822D13D0 {
    List_822D13D0 **begin; /* 0x00 */
    List_822D13D0 **end;   /* 0x04 */
} ListVector_822D13D0;

typedef struct Team_822D13D0 {
    char pad0[0x8];
    ListVector_822D13D0 *lists; /* 0x08 */
} Team_822D13D0;

typedef struct Player_822D13D0 {
    char pad000[0x2c];
    int side; /* 0x2c */
    char pad030[0x2a4 - 0x30];
    int leftHanded; /* 0x2a4 */
} Player_822D13D0;

typedef struct Self_822D13D0 {
    char pad0[0x10];
    Team_822D13D0 *team;      /* 0x10 */
    Player_822D13D0 *player;  /* 0x14 */
} Self_822D13D0;

extern Player_822D13D0 *fn_822ABA88(Group_822D13D0 *group, unsigned int index);

/* Picks the opposing player on the side given by direction (or by handedness when it is zero). */
Player_822D13D0 *fn_822D13D0(Self_822D13D0 *self, float direction)
{
    Player_822D13D0 *player = self->player;
    List_822D13D0 *list = self->team->lists->begin[1 - player->side];
    Player_822D13D0 *first;
    Player_822D13D0 *second;
    Player_822D13D0 *left;
    Player_822D13D0 *right;

    if (list->groups[list->current]->count == 1) {
        return fn_822ABA88(list->groups[list->current], 0);
    }
    first = fn_822ABA88(list->groups[list->current], 0);
    second = fn_822ABA88(list->groups[list->current], 1);
    if (first->leftHanded == 0) {
        left = first;
        right = second;
    } else {
        left = second;
        right = first;
    }
    if (direction == 0.0f) {
        if (player->leftHanded != 0) {
            return left;
        }
        return right;
    }
    if (direction < 0.0f) {
        return left;
    }
    return right;
}
