typedef struct State_8239D7F8 {
    int pad[6];
    unsigned int s18; /* 0x18 */
    unsigned int s1c; /* 0x1c */
} State_8239D7F8;

typedef struct Obj_8239D7F8 {
    char pad[0x110];
    State_8239D7F8 *state; /* 0x110 */
    char pad114[0x27c - 0x114];
    int busy; /* 0x27c */
} Obj_8239D7F8;

typedef struct Container_8239D7F8 {
    int p0;
    int p4;
    unsigned int count; /* 0x08 */
} Container_8239D7F8;

typedef struct List_8239D7F8 {
    Container_8239D7F8 **items; /* 0x00 */
    int p4;
    int p8;
    int pc;
    int cur; /* 0x10 */
} List_8239D7F8;

typedef struct Lists_8239D7F8 {
    List_8239D7F8 **lists; /* 0x00 */
} Lists_8239D7F8;

typedef struct Self_8239D7F8 {
    int p0;
    int p4;
    Lists_8239D7F8 *lists; /* 0x08 */
} Self_8239D7F8;

extern Obj_8239D7F8 *fn_822ABA88(Container_8239D7F8 *map, unsigned int key);

int fn_8239D7F8(Self_8239D7F8 *self, int index)
{
    unsigned int i;
    List_8239D7F8 *list = self->lists->lists[index];

    for (i = 0; i < list->items[list->cur]->count; i++) {
        Obj_8239D7F8 *obj = fn_822ABA88(list->items[list->cur], i);
        if ((obj->state->s18 != 2 && obj->state->s1c == 2) || obj->busy != 0) {
            return 1;
        }
    }
    return 0;
}
