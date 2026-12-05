typedef struct Range_822CBFB8 {
    int start;
    int end;
} Range_822CBFB8;

typedef struct Obj_822CBFB8 {
    void *anim;  /* 0x0 */
    void *track; /* 0x4 */
    char pad8[8];
    char marker[0x50]; /* 0x10 */
    int f60;
    int f64;
    int f68;
    int f6c;
} Obj_822CBFB8;

extern void fn_82517978(Range_822CBFB8 *out, void *anim, void *track, int flags);
extern void fn_822CC748(Range_822CBFB8 *range, void *marker);
extern void fn_8266F640(void *anim, int a);
extern void fn_8266F628(void *anim, int a);

void fn_822CBFB8(Obj_822CBFB8 *o, const unsigned char *p)
{
    const unsigned char *q = p;
    unsigned char c;
    unsigned char b;
    Range_822CBFB8 range;

    c = *p;
    b = 0x6d;
    if (c == 0x6d) {
        int d = (int)"markerIsDirty" - (int)p;
        do {
            q++;
            if (c == 0)
                goto match1;
            b = q[d];
            c = *q;
        } while (c == b);
    }
    if (c - b == 0) {
    match1:
        range.start = 0;
        range.end = 0;
        fn_82517978(&range, o->anim, o->track, 0);
        fn_822CC748(&range, o->marker);
    }
    q = (const unsigned char *)"hasReachedHoldPosition";
    c = *p;
    b = 0x68;
    if (c == 0x68) {
        int d = p - q;
        do {
            q++;
            if (c == 0)
                goto match2;
            b = *q;
            c = q[d];
        } while (c == b);
    }
    if (c - b == 0) {
    match2:
        return;
    }
    q = p;
    c = *p;
    b = 0x68;
    if (c == 0x68) {
        int d = (int)"hasReachedEnd" - (int)p;
        do {
            q++;
            if (c == 0)
                goto match3;
            b = q[d];
            c = *q;
        } while (c == b);
    }
    if (c - b == 0) {
    match3:
        fn_8266F640(o->anim, 1);
        fn_8266F628(o->anim, 1);
        if (o->f64 != 0) {
            o->f60 = 0;
            o->f68 = 0;
            o->f6c = 1;
        }
    }
}
