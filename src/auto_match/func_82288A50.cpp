/* Updates the team-setup tickers for the current game mode and player setup.
   fn_822889C0 and fn_822C5B18 return class objects through a hidden result slot, and each
   temporary gets its own stack slot: the two classes are not plain data (they have a copy
   constructor), so the results bind straight to the callees' reference parameters. */
struct Pair_82288A50 {
    void *obj;
    void *rc;

    Pair_82288A50(const Pair_82288A50 &other);
};

typedef struct Mode_82288A50 {
    char pad0[0x18b8];
    unsigned int setup; /* 0x18b8 */
    char pad18bc[0x18c0 - 0x18bc];
    int game; /* 0x18c0 */
} Mode_82288A50;

typedef struct Slot_82288A50 {
    int state; /* 0x0 */
    char pad4[0x40 - 0x4];
} Slot_82288A50;

typedef struct Screen_82288A50 {
    char pad0[0x18];
    char layout[0x5d4 - 0x18]; /* 0x18 */
    unsigned int texts[9];     /* 0x5d4 */
    char pad5f8[0x608 - 0x5f8];
    int controller; /* 0x608 */
    char pad60c[0x67c - 0x60c];
    void *popup;                /* 0x67c */
    char source[0x69c - 0x680]; /* 0x680 */
    void *ticker;               /* 0x69c */
    char pad6a0[0x6a8 - 0x6a0];
    Slot_82288A50 slots[4]; /* 0x6a8 */
    char pad7a8[0x11f0 - 0x7a8];
    Mode_82288A50 *mode; /* 0x11f0 */
} Screen_82288A50;

extern "C" const char *lbl_831CEEB0[];
extern "C" const char *lbl_831CEEC0[];

struct Name_82288A50 {
    char text[0x20];

    Name_82288A50(const Name_82288A50 &other);
};

extern "C" Pair_82288A50 fn_822889C0(Screen_82288A50 *screen);
extern "C" void fn_8228B6A8(const Pair_82288A50 &pair);
extern "C" Name_82288A50 fn_822C5B18(const char *source);
extern "C" void fn_822806F0(void *ticker, const unsigned int *text, const char *layout,
                            const Name_82288A50 &name, int flags);
extern "C" void fn_8228AF60(Screen_82288A50 *screen, const char *text);
extern "C" void fn_8228A540(Screen_82288A50 *screen, const char *text);
extern "C" void fn_822886B0(Screen_82288A50 *screen);
extern "C" void fn_8228C0B0(void *popup);

extern "C" void fn_82288A50(Screen_82288A50 *screen)
{
    switch (screen->mode->setup) {
    case 2: {
        fn_8228B6A8(fn_822889C0(screen));
        if (screen->controller == 8) {
            fn_822806F0(screen->ticker, &screen->texts[8], screen->layout, fn_822C5B18(screen->source), 0);
        } else {
            fn_822806F0(screen->ticker, &screen->texts[3], screen->layout, fn_822C5B18(screen->source), 0);
        }
        if (screen->mode->game == 6) {
            if (screen->slots[1].state == 2) {
                fn_8228AF60(screen, "ticker_teamsetup_bt_bowlingai");
            } else {
                int players = 0;
                int i;
                for (i = 0; i < 4; i++) {
                    if (screen->slots[i].state != 4) {
                        players++;
                    }
                }
                fn_8228AF60(screen, lbl_831CEEB0[players - 1]);
            }
        } else {
            int players = 0;
            int i;
            for (i = 0; i < 4; i++) {
                if (screen->slots[i].state != 4) {
                    players++;
                }
            }
            fn_8228AF60(screen, lbl_831CEEC0[players - 1]);
        }
        break;
    }
    case 1: {
        fn_8228B6A8(fn_822889C0(screen));
        if (screen->slots[1].state == 4) {
            if (screen->controller == 8) {
                fn_822806F0(screen->ticker, &screen->texts[6], screen->layout, fn_822C5B18(screen->source),
                            0);
                fn_8228AF60(screen, "ticker_teamsetup_bt_vsai");
            } else {
                fn_822806F0(screen->ticker, &screen->texts[1], screen->layout, fn_822C5B18(screen->source),
                            0);
                fn_8228AF60(screen, "ticker_teamsetup_bt_vsplayer");
            }
        } else if (screen->controller == 8) {
            fn_822806F0(screen->ticker, &screen->texts[7], screen->layout, fn_822C5B18(screen->source), 0);
            fn_8228AF60(screen, "ticker_teamsetup_bt_coopnolive");
        } else {
            fn_822806F0(screen->ticker, &screen->texts[2], screen->layout, fn_822C5B18(screen->source), 0);
            fn_8228AF60(screen, "ticker_teamsetup_bt_coop");
        }
        break;
    }
    case 0: {
        fn_8228B6A8(fn_822889C0(screen));
        if (screen->controller == 8) {
            fn_822806F0(screen->ticker, &screen->texts[5], screen->layout, fn_822C5B18(screen->source), 0);
            fn_8228AF60(screen, "ticker_teamsetup_bt_vsai");
        } else {
            fn_822806F0(screen->ticker, &screen->texts[0], screen->layout, fn_822C5B18(screen->source), 0);
            fn_8228AF60(screen, "ticker_teamsetup_bt_vsplayer");
        }
        break;
    }
    }
    fn_8228A540(screen, "ticker_teamsetup_topticker");
    fn_822886B0(screen);
    if (screen->popup != 0) {
        fn_8228C0B0(screen->popup);
    }
}
