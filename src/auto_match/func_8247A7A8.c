typedef struct Msg_8247A7A8 {
    int id;
} Msg_8247A7A8;

typedef struct Game_8247A7A8 {
    char pad0[0x5e0];
    char player[0x64c - 0x5e0];
    int state;              /* 0x64c */
    char pad650[0x6b0 - 0x650];
    int dirty;              /* 0x6b0 */
    char pad6b4[0x760 - 0x6b4];
    int requested;          /* 0x760 */
    int active;             /* 0x764 */
} Game_8247A7A8;

extern void fn_825603C8(int a, void *player, int b);
extern void fn_825604A0(void *player);
void fn_8247A7A8(Game_8247A7A8 *self, Msg_8247A7A8 *msg)
{
    switch (msg->id) {
    case 0x52:
        if (self->active != 0) {
            fn_825604A0(self->player);
            self->active = 0;
        }
        break;
    case 0x53:
        self->requested = 1;
        fn_825603C8(0, self->player, 1);
        self->active = 1;
        self->state = 3;
        self->dirty = 1;
        break;
    }
}
