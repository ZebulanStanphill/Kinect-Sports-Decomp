typedef struct Range_822CBE50 {
    int start;
    int end;
} Range_822CBE50;

typedef struct Obj_822CBE50 {
    char pad00[0x24];
    void *anim;  /* 0x24 */
    void *track; /* 0x28 */
    char pad2c[4];
    char marker[0x30]; /* 0x30 */
    int f60;
    int f64;
    int f68;
    int f6c;
} Obj_822CBE50;

extern void fn_82517978(Range_822CBE50 *out, void *anim, void *track, int flags);
extern void fn_822CC748(Range_822CBE50 *range, void *marker);
extern void fn_8266F640(void *anim, int a);
extern void fn_8266F628(void *anim, int a);

void fn_822CBE50(Obj_822CBE50 *o, const unsigned char *p)
{
    const unsigned char *q = p;
    unsigned char c;
    unsigned char b;
    Range_822CBE50 range;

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
    q = p;
    c = *p;
    b = 0x68;
    if (c == 0x68) {
        int d = (int)"hasReachedHoldPosition" - (int)p;
        do {
            q++;
            if (c == 0)
                goto match2;
            b = q[d];
            c = *q;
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
        if (o->f64 == 0) {
            o->f60 = 0;
            o->f68 = 0;
            o->f6c = 1;
        }
    }
}
