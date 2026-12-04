typedef struct Option_823882F0 {
    int action;
    int style;
} Option_823882F0;

typedef struct Player_823882F0 {
    unsigned char pad0[0x2e0];
    int role;
} Player_823882F0;

typedef struct Team_823882F0 {
    void *pad0;
    void *pad4;
    unsigned int size;
} Team_823882F0;

typedef struct Item_823882F0 {
    Team_823882F0 **maps;
    int pad4[3];
    int index;
} Item_823882F0;

typedef struct Match_823882F0 {
    unsigned char pad0[8];
    Item_823882F0 ***teams;
} Match_823882F0;

typedef struct Self_823882F0 {
    unsigned char pad0[8];
    Match_823882F0 *match;
} Self_823882F0;

extern const float lbl_821CA45C[2];
extern const float lbl_82192604;
extern unsigned int lbl_83265A28;

extern Player_823882F0 *fn_822ABA88(Team_823882F0 *map, unsigned int key);

void fn_823882F0(Self_823882F0 *self, int *action, int *flag, int *style)
{
    union {
        unsigned int bits;
        float value;
    } random;

    Option_823882F0 options[3];
    Item_823882F0 *item;
    unsigned int count;
    unsigned int i;
    int index;

    options[0].action = 21;
    options[0].style = 1;
    options[1].action = 22;
    options[1].style = 2;
    options[2].action = 23;
    options[2].style = 3;
    item = (*self->match->teams)[1];
    count = item->maps[item->index]->size;
    for (i = 0; i < count; i++) {
        item = (*self->match->teams)[1];
        if (fn_822ABA88(item->maps[item->index], i)->role == 21) {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            index = ((int)lbl_83265A28 > 0) + 1;
            goto chosen;
        }
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    index = (int)((random.value - lbl_821CA45C[1]) * lbl_82192604);
chosen:
    *action = options[index].action;
    *style = options[index].style;
    *flag = 0;
}
