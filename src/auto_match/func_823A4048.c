typedef struct Text_823A4048 {
    int pad00;
    void *event; /* 0x04 */
    int pad08;
    int pad0c;
} Text_823A4048;

typedef struct Caption_823A4048 {
    char pad00[0x1c];
    int strings; /* 0x1c */
    char pad20[0x44 - 0x20];
    Text_823A4048 *text; /* 0x44 */
} Caption_823A4048;

typedef struct Map_823A4048 {
    char pad00[0x10];
    int index; /* 0x10 */
} Map_823A4048;

typedef struct MapList_823A4048 {
    Map_823A4048 **maps; /* 0x00 */
    char pad04[0x10 - 0x4];
    int current; /* 0x10 */
} MapList_823A4048;

typedef struct MapTable_823A4048 {
    MapList_823A4048 **lists; /* 0x00 */
} MapTable_823A4048;

typedef struct Game_823A4048 {
    char pad000[0x8];
    MapTable_823A4048 *table; /* 0x008 */
    char pad00c[0xcc - 0xc];
    int currentList; /* 0x0cc */
    char pad0d0[0xd4 - 0xd0];
    Caption_823A4048 *caption; /* 0x0d4 */
    char pad0d8[0x178 - 0xd8];
    int busy; /* 0x178 */
    char pad17c[0x260 - 0x17c];
    unsigned int flags; /* 0x260 */
    char pad264[0x2dc - 0x264];
    void *target; /* 0x2dc */
} Game_823A4048;

typedef struct Mode_823A4048 {
    char pad00[0x8];
    Game_823A4048 *game; /* 0x08 */
    int pad0c;
    float speed;     /* 0x10 */
    int state;       /* 0x14 */
    float distance;  /* 0x18 */
    unsigned int keys[1]; /* 0x1c */
} Mode_823A4048;

typedef struct Entry_823A4048 Entry_823A4048;

extern void fn_823980B0(Game_823A4048 *game, int which, int on);
extern void fn_822A0EB8(Caption_823A4048 *caption);
extern int fn_82397F88(Game_823A4048 *game);
extern int fn_82397F30(Game_823A4048 *game);
extern Entry_823A4048 *fn_822ABA88(Map_823A4048 *map, unsigned int key);
extern void fn_82358FD8(int strings, unsigned short *buf, int count, const char *key);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *p);
extern Text_823A4048 *fn_822A1210(void *mem);
extern void fn_822315A0(void *event);
extern void fn_822A12F8(Text_823A4048 *text, void *entry, unsigned short *buf);
extern void fn_8239FF60(void *target, int event);

void fn_823A4048(Mode_823A4048 *self, int state)
{
    unsigned short buf[0x400];

    if (self->state == 1) {
        fn_823980B0(self->game, 0, 0);
        fn_823980B0(self->game, 1, 0);
        fn_822A0EB8(self->game->caption);
        self->speed = 1.5f;
    }
    self->state = state;
    switch (state) {
    case 1: {
        Game_823A4048 *game;

        self->distance = 20.0f;
        fn_823980B0(self->game, 0, 1);
        if (fn_82397F88(self->game) != 0)
            fn_823980B0(self->game, 1, 1);
        game = self->game;
        if (fn_82397F30(game) != 0) {
            MapList_823A4048 *list = game->table->lists[game->currentList];
            Map_823A4048 *map = list->maps[list->current];
            Entry_823A4048 *entry = fn_822ABA88(map, self->keys[map->index]);
            Caption_823A4048 *caption = game->caption;

            if (caption->text == 0) {
                Text_823A4048 *text;
                Text_823A4048 *old;
                void *mem;

                fn_82358FD8(caption->strings, buf, 0x400, "caption_pickuppaddle");
                mem = fn_8265C9E0(0x10);
                if (mem != 0)
                    text = fn_822A1210(mem);
                else
                    text = 0;
                old = caption->text;
                caption->text = text;
                if (old != 0) {
                    if (old->event != 0)
                        fn_822315A0(old->event);
                    fn_8265CA20(old);
                }
                fn_822A12F8(caption->text, (char *)entry + 0x30, buf);
            }
        }
        self->game->flags |= 8;
        break;
    }
    case 2:
        self->game->flags |= 0x10;
        if (self->game->busy == 0)
            fn_8239FF60(self->game->target, 2);
        break;
    }
}
