void *memset(void *, int, unsigned int);

typedef struct Gamepad_82557FA8 {
    unsigned int packet;        /* 0x00 */
    unsigned short buttons;     /* 0x04 */
    unsigned char leftTrigger;  /* 0x06 */
    unsigned char rightTrigger; /* 0x07 */
    short thumbLX;              /* 0x08 */
    short thumbLY;              /* 0x0a */
    short thumbRX;              /* 0x0c */
    short thumbRY;              /* 0x0e */
} Gamepad_82557FA8;

typedef struct Vec2_82557FA8 {
    float x;
    float y;
} Vec2_82557FA8;

typedef struct Triggers_82557FA8 {
    float left;
    float right;
} Triggers_82557FA8;

typedef struct Input_82557FA8 {
    unsigned int pressed;       /* 0x00 */
    unsigned int released;      /* 0x04 */
    unsigned int held;          /* 0x08 */
    unsigned int buttons;       /* 0x0c */
    Vec2_82557FA8 sticks[2];    /* 0x10 */
    Triggers_82557FA8 triggers; /* 0x20 */
} Input_82557FA8;

typedef struct History_82557FA8 {
    int index;                /* 0x00 */
    Input_82557FA8 inputs[1]; /* 0x04 */
} History_82557FA8;

typedef struct Pad_82557FA8 {
    int port; /* 0x00 */
    char pad04[0x30];
    History_82557FA8 history; /* 0x34 */
} Pad_82557FA8;

typedef struct Pads_82557FA8 {
    unsigned int connected; /* 0x00 */
    char pad04[0x8];
    Pad_82557FA8 *pad[4]; /* 0x0c */
} Pads_82557FA8;

extern Pads_82557FA8 lbl_8326B4BC;
extern const unsigned int lbl_8218EFD4[4];

extern unsigned int fn_82A1E850(unsigned int port, Gamepad_82557FA8 *state);
extern void fn_82593FC8(void);
extern void fn_825B6D50(Pad_82557FA8 *pad, Gamepad_82557FA8 *state);
extern void fn_8260BA88(History_82557FA8 *history, Input_82557FA8 *input);
extern void fn_82594108(int port);

void fn_82557FA8(void)
{
    Gamepad_82557FA8 state;
    Gamepad_82557FA8 probe;
    Input_82557FA8 input;
    int i;
    int j;

    lbl_8326B4BC.connected = 0;
    for (i = 0; i < 4; i++) {
        if (fn_82A1E850(i, &probe) == 0) {
            lbl_8326B4BC.connected |= lbl_8218EFD4[i];
        }
    }
    fn_82593FC8();
    for (i = 0; i < 4; i++) {
        Pad_82557FA8 *pad = lbl_8326B4BC.pad[i];
        unsigned int error = fn_82A1E850(pad->port, &state);

        if (error != 0) {
            if (error == 0x48f) {
                input.buttons = 0;
                input.pressed = 0;
                input.released = 0;
                input.held = 0;
                for (j = 0; j < 2; j++) {
                    input.sticks[j].y = 0.0f;
                    input.sticks[j].x = 0.0f;
                }
                memset(&input.triggers, 0, sizeof(input.triggers));
                fn_8260BA88(&pad->history, &input);
            }
        } else {
            fn_825B6D50(pad, &state);
        }
        fn_82594108(lbl_8326B4BC.pad[i]->port);
    }
}
