typedef struct Slot_82486278 {
    int state, id, profile;
    char data[0x414];
} Slot_82486278;

typedef struct Lobby_82486278 {
    char pad0[0x234];
    char name[0x838 - 0x234];
    Slot_82486278 slots[4];
    unsigned mode;
    unsigned reserved;
    int rule;
} Lobby_82486278;

extern void XMemCpy(void *, const void *, unsigned);
extern char *strstr(const char *, const char *);
extern int fn_82484768(Lobby_82486278 *);
extern void fn_82486018(Lobby_82486278 *, unsigned, unsigned);
extern void fn_82486098(Lobby_82486278 *, unsigned, int, int);
extern unsigned char fn_82A81CC0(void *);
extern int fn_82520780(void *, float);
extern unsigned lbl_83265A28;

static __forceinline int findPlayer(Lobby_82486278 *self)
{
    int i;
    for (i = 1; i < 4; i++) {
        if (self->slots[i].state == 0 || self->slots[i].state == 1)
            return i;
    }
    for (i = 1; i < 4; i++) {
        if (self->slots[i].state == 3)
            return i;
    }
    return 0;
}

static __forceinline int isPlayer(int state)
{
    return state == 0 || state == 1;
}

void fn_82486278(Lobby_82486278 *self)
{
    int i, count, player;

    switch (self->mode) {
    case 2:
        for (i = 1; i < 4; i++) {
            if (self->slots[i].state == 2)
                self->slots[i].state = 4;
        }
        count = 0;
        for (i = 0; i < 4; i++) {
            if (self->slots[i].state == 0 || self->slots[i].state == 1)
                count++;
        }
        for (i = 0; i < 4; i++) {
            if (self->slots[i].state == 3) {
                if (count > 1) {
                    for (i = 1; i < 4; i++) {
                        if (self->slots[i].state == 3)
                            self->slots[i].state = 4;
                    }
                }
                break;
            }
        }
        for (i = 1; i < 3; i++) {
            if (self->slots[i].state == 4) {
                XMemCpy(&self->slots[i], &self->slots[i + 1], sizeof(Slot_82486278));
                self->slots[i + 1].state = 4;
            }
        }
        break;
    case 1:
        if (self->slots[1].state == 4) {
            if (self->slots[2].state != 4 && self->slots[3].state == 4)
                break;
        } else if (isPlayer(self->slots[1].state)) {
            if (self->slots[2].state == 3 && self->rule == 3) {
                XMemCpy(&self->slots[2], &self->slots[1], sizeof(Slot_82486278));
                self->slots[1].state = 4;
                self->slots[3].state = 4;
                break;
            }
            if (!isPlayer(self->slots[2].state) && self->slots[2].state != 4 &&
                self->slots[2].state == self->slots[3].state)
                break;
        }
        player = findPlayer(self);
        if (player) {
            if (player != 2) {
                fn_82486018(self, 2, player);
                XMemCpy(&self->slots[2], &self->slots[player], sizeof(Slot_82486278));
            }
        } else {
            self->slots[2].state = 2;
            self->slots[2].profile = fn_82484768(self);
            fn_82486098(self, 2, fn_82520780(&lbl_83265A28, 0.5f), 0);
        }
        fn_82486018(self, 1, player);
        fn_82486018(self, 3, player);
        break;
    case 0:
        player = findPlayer(self);
        switch (player) {
        default:
            XMemCpy(&self->slots[1], &self->slots[player], sizeof(Slot_82486278));
            break;
        case 1:
            break;
        case 0:
            self->slots[1].state = 2;
            self->slots[1].profile = fn_82484768(self);
            if (strstr(self->name, "boxing")) {
                if (fn_82A81CC0(self->slots[0].data) == 1)
                    fn_82486098(self, 1, 1, 0);
                else
                    fn_82486098(self, 1, 0, 0);
            } else
                fn_82486098(self, 1, fn_82520780(&lbl_83265A28, 0.5f), 0);
            break;
        }
        fn_82486018(self, 2, player);
        fn_82486018(self, 3, player);
        break;
    }
}
