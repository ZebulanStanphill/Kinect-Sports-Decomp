typedef struct Controller_8228A190 Controller_8228A190;

typedef struct ControllerVtable_8228A190 {
    void *pad[25];
    int (*getPlayer)(Controller_8228A190 *self);
} ControllerVtable_8228A190;

struct Controller_8228A190 {
    ControllerVtable_8228A190 *vtable;
};

typedef struct Game_8228A190 {
    char pad[0x8c0];
    Controller_8228A190 *controller;
} Game_8228A190;

typedef struct Slot_8228A190 {
    int mode;
    int player;
    char pad08[0x10];
    Game_8228A190 *game;
    char pad1c[0x24];
} Slot_8228A190;

typedef struct Manager_8228A190 {
    char pad[0x234];
    char indexSource[0x18b8 - 0x234];
    int mode;
} Manager_8228A190;

typedef struct State_8228A190 {
    char pad[0x604];
    int assigned;
    char pad608[0x98];
    int index;
    int pad6a4;
    Slot_8228A190 slots[4];
    char pad7a8[0x18];
    int assigning;
    char pad7c4[0xa2c];
    Manager_8228A190 *manager;
} State_8228A190;

typedef struct Request_8228A190 {
    int create;
    int player;
    char pad08[4];
    Game_8228A190 *game;
} Request_8228A190;

typedef struct Flags_8228A190 {
    char pad[8];
    unsigned char status;
} Flags_8228A190;

typedef struct Configuration_8228A190 {
    char pad[8];
    Flags_8228A190 *flags;
} Configuration_8228A190;

typedef struct Global_8228A190 {
    char pad[0xf0];
    Configuration_8228A190 *configuration;
} Global_8228A190;

typedef struct String_8228A190 {
    unsigned int data[7];
} String_8228A190;

extern Global_8228A190 *lbl_83265988;
extern void fn_82289670(State_8228A190 *self, int index);
extern void *fn_8225C590(void);
extern void fn_82230300(unsigned int *self, char destroy, int size);
extern String_8228A190 *fn_82230360(String_8228A190 *self, const char *text, unsigned int length);
extern void *fn_8225D288(void *manager, String_8228A190 *name, int player);
extern unsigned int fn_823AB478(int player);
extern void *fn_8225F160(void);
extern void fn_8234F298(void *indexSource, unsigned int index, unsigned int *first, unsigned int *second);
extern void fn_8228ABB8(State_8228A190 *self, int index, int player, unsigned int *first,
                        unsigned int *second);
extern void fn_822883D0(State_8228A190 *self, int index, Game_8228A190 *game);

void fn_8228A190(State_8228A190 *self, Request_8228A190 *request)
{
    Controller_8228A190 *controller = request->game->controller;
    int player = controller->vtable->getPlayer(controller);
    int result;
    int created;

    self->assigning = 1;
    fn_82289670(self, self->index);
    if (request->create == 0) {
        result = request->player;
        created = 0;
    } else {
        void *manager = fn_8225C590();
        String_8228A190 name;

        fn_82230300(name.data, 0, 0);
        fn_82230360(&name, "Player 1", 8);
        result = fn_823AB478((int)fn_8225D288(manager, &name, player));
        created = 1;
        fn_82230300(name.data, 1, 0);
    }
    self->slots[self->index].mode = created;
    self->slots[self->index].player = result;
    fn_8225F160();

    if (lbl_83265988 != 0) {
        if (lbl_83265988->configuration->flags->status & 0x10) {
            goto no_indices;
        }
    }
    {
        Manager_8228A190 *manager = self->manager;
        unsigned int index = self->index;
        unsigned int firstIndex;
        unsigned int secondIndex;

        firstIndex = secondIndex = 0;

        if (manager->mode == 1) {
            index = index >= 2;
        }
        fn_8234F298(manager->indexSource, index, &firstIndex, &secondIndex);
        fn_8228ABB8(self, self->index, player, &firstIndex, &secondIndex);
    }
    goto finish;
no_indices:
    fn_8228ABB8(self, self->index, player, 0, 0);
finish:
    fn_822883D0(self, self->index, self->slots[self->index].game);
    self->assigned = 1;
    self->assigning = 0;
}
