typedef struct Target_824A0DE0 {
    char pad0[0x48];
    int state;
    int nextState;
    char pad50[0x80 - 0x50];
    float f80;
} Target_824A0DE0;

typedef struct Info_824A0DE0 {
    int slot;
    char pad4[0x24 - 0x4];
    unsigned int flags;
} Info_824A0DE0;

typedef struct Widget_824A0DE0 {
    char pad0[0x41c];
    const void *vtable41c;
} Widget_824A0DE0;

typedef struct Entry_824A0DE0 {
    int mode;
    Widget_824A0DE0 *widget;
} Entry_824A0DE0;

typedef struct Manager_824A0DE0 Manager_824A0DE0;

typedef struct ManagerVtbl_824A0DE0 {
    void *fn0;
    void *fn4;
    void *fn8;
    void (*Release)(Manager_824A0DE0 *self, Target_824A0DE0 *target);
} ManagerVtbl_824A0DE0;

struct Manager_824A0DE0 {
    const ManagerVtbl_824A0DE0 *vtable;
    int context;
    Entry_824A0DE0 entries[2];
};

extern const char lbl_820E975C[];
extern const void *lbl_821A8C90[];
extern void fn_8225F160(void);
extern int fn_8225F3C0(void);
extern void fn_8229E090(Widget_824A0DE0 *widget, int arg1, int arg2);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_824A1140(void);
extern void fn_8229DCA8(Widget_824A0DE0 *widget, const char *a, const char *b, const char *c, const char *d,
                        void (*callback)(void), Entry_824A0DE0 *entry, int enabled, int mode);
extern void fn_82528BF8(int context, const char *key, unsigned short *buffer, int size, int arg4, int arg5);
extern void fn_8229E360(Widget_824A0DE0 *widget, const char *name, unsigned short *text);
extern void fn_824A1078(Manager_824A0DE0 *self, int slot, int mode, int created, int released);

int fn_824A0DE0(Manager_824A0DE0 *self, Target_824A0DE0 *target, Info_824A0DE0 *info, int activate,
                int refresh)
{
    unsigned short text[0x400];
    Widget_824A0DE0 *memory;
    Widget_824A0DE0 *widget;
    const char *name;
    int players;
    int slot;
    int mode;
    int visible;
    int created;
    int released;

    fn_8225F160();
    players = fn_8225F3C0();
    if (refresh) {
        if (target) {
            if (players > 1) {
                target->nextState = 10;
                if (target->state != 10) {
                    target->f80 = 0.0f;
                }
            } else {
                target->nextState = 9;
                if (target->state != 9) {
                    target->f80 = 0.0f;
                }
            }
        }
    } else if (activate) {
        mode = 2;
        target->nextState = 0;
        created = 0;
        released = 0;
        visible = (info->flags >> 1) & 1;
        slot = info->slot;
        if (players > 1) {
            mode = (slot == 1) + 3;
        }
        if (self->entries[slot].widget && (!visible || self->entries[slot].mode != mode)) {
            fn_8229E090(self->entries[slot].widget, 0, 1);
            released = 1;
            self->entries[slot].widget = 0;
        }
        if ((players > 1 || slot == 0) & visible) {
            name = lbl_820E975C;
            if (!self->entries[slot].widget) {
                memory = (Widget_824A0DE0 *)fn_8265C9E0(0x434);
                if (memory) {
                    memory->vtable41c = lbl_821A8C90;
                    fn_8229DCA8(memory, name, name, name, name, fn_824A1140, &self->entries[slot], 1, mode);
                    widget = memory;
                } else {
                    widget = 0;
                }
                self->entries[slot].widget = widget;
                created = 1;
            }
            fn_82528BF8(self->context, "stateLost", text, 0x400, 0, 0);
            fn_8229E360(self->entries[slot].widget, name, text);
        }
        fn_824A1078(self, slot, mode, created, released);
        self->entries[slot].mode = mode;
    } else {
        self->vtable->Release(self, target);
    }
    return 0;
}
