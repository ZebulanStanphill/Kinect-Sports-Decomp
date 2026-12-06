typedef struct Ev_824230E8 {
    const char *name;
    int type;
} Ev_824230E8;

typedef struct Obj_824230E8 {
    unsigned int flags; /* 0x00 */
    int holding;        /* 0x04 */
    int rolling;        /* 0x08 */
    int picking;        /* 0x0c */
    int spin;           /* 0x10 */
} Obj_824230E8;

extern void fn_824BF8A8(void *ctx, Ev_824230E8 *ev);

static __forceinline int HasFlag(const Obj_824230E8 *o, unsigned int mask)
{
    return o->flags & mask;
}

void fn_824230E8(Obj_824230E8 *o, void *ctx)
{
    Ev_824230E8 ev;
    unsigned int f = o->flags;
    unsigned int hold = (f >> 1) & 1;
    unsigned int pick;
    unsigned int roll;
    int startHold;
    int stopHold;
    int startPick;
    int startRoll;
    int stopRoll;

    if (hold != 0 && o->holding == 0) {
        startHold = 1;
    } else {
        startHold = 0;
    }
    if (hold == 0 && o->holding != 0) {
        stopHold = 1;
    } else {
        stopHold = 0;
    }
    pick = (f >> 3) & 1;
    if (pick != 0 && o->picking == 0) {
        startPick = 1;
    } else {
        startPick = 0;
    }
    o->holding = hold;
    o->picking = pick;
    if (f & 0x10) {
        ev.name = "showvideo";
        ev.type = 7;
        fn_824BF8A8(ctx, &ev);
    }
    if (HasFlag(o, 1)) {
        o->spin = 1;
    }
    if (HasFlag(o, 1) || HasFlag(o, 0x20)) {
        ev.name = "getready";
        ev.type = 7;
        fn_824BF8A8(ctx, &ev);
    }
    if (startPick) {
        ev.name = "pickingup";
        ev.type = 7;
        fn_824BF8A8(ctx, &ev);
    }
    if (startHold) {
        ev.name = "pickingup";
        ev.type = 8;
        fn_824BF8A8(ctx, &ev);
        ev.name = "bowling";
        ev.type = 7;
        fn_824BF8A8(ctx, &ev);
        if (o->spin != 0) {
            o->spin = 0;
            ev.name = "spin";
            ev.type = 9;
            fn_824BF8A8(ctx, &ev);
            ev.name = "spin";
            ev.type = 7;
            fn_824BF8A8(ctx, &ev);
        }
        ev.name = "getready";
        ev.type = 6;
        fn_824BF8A8(ctx, &ev);
    }
    roll = (o->flags >> 2) & 1;
    if (roll != 0 && o->rolling == 0) {
        startRoll = 1;
    } else {
        startRoll = 0;
    }
    if (roll == 0 && o->rolling != 0) {
        stopRoll = 1;
    } else {
        stopRoll = 0;
    }
    o->rolling = roll;
    if (startRoll) {
        ev.name = "bowling";
        ev.type = 4;
        fn_824BF8A8(ctx, &ev);
    }
    if (stopRoll) {
        ev.name = "bowling";
        ev.type = 5;
        fn_824BF8A8(ctx, &ev);
    }
    if (stopHold) {
        ev.name = "bowling";
        ev.type = 8;
        fn_824BF8A8(ctx, &ev);
    }
    o->flags = 0;
}
