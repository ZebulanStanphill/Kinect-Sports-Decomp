extern int lbl_83265A28;
extern float lbl_821917A8[];
extern int fn_82520780(int *random, float chance);

typedef struct State_82304720 {
    int mode;     /* 0x0 */
    int forced;   /* 0x4 */
    int isFirst;  /* 0x8 */
    float chance; /* 0xc */
} State_82304720;

typedef struct IdList_82304720 {
    unsigned int items[16]; /* 0x0 */
    unsigned int count;     /* 0x40 */
} IdList_82304720;

typedef struct Owner_82304720 {
    char pad0[0x170];
    IdList_82304720 ids; /* 0x170 */
    char pad1b4[0x1e0 - 0x1b4];
    State_82304720 *state; /* 0x1e0 */
    int phase;             /* 0x1e4 */
    unsigned int idA;      /* 0x1e8 */
    unsigned int idB;      /* 0x1ec */
} Owner_82304720;

static __forceinline unsigned int *Find(unsigned int *first, unsigned int *last, unsigned int value)
{
    for (; first != last; ++first) {
        if (*first == value) {
            break;
        }
    }
    return first;
}

static __forceinline void AddUnique(IdList_82304720 *list, unsigned int id)
{
    unsigned int *end = list->items + list->count;

    if (Find(list->items, end, id) == end && list->count < 16) {
        *end = id;
        list->count++;
    }
}

int fn_82304720(Owner_82304720 *self, int allowAdd)
{
    State_82304720 *state = self->state;
    int result = 4;

    if (state->mode == 1) {
        result = 2;
        state->forced = 1;
    } else {
        switch (self->phase) {
        case 1:
            result = 1;
            self->phase = 2;
            break;
        case 2:
            result = 2;
            break;
        case 3:
            result = 3;
            break;
        case 4:
            result = 3;
            if (fn_82520780(&lbl_83265A28, state->chance) != 0) {
                result = 1;
            }
            self->phase = result;
            break;
        }
    }
    if (allowAdd != 0 && result == 3) {
        IdList_82304720 *list;

        self->ids.count = 0;
        list = &self->ids;
        if (fn_82520780(&lbl_83265A28, lbl_821917A8[6]) != 0) {
            AddUnique(list, self->idA);
            AddUnique(list, self->idB);
        }
    }
    self->state->isFirst = result == 1;
    return result;
}
