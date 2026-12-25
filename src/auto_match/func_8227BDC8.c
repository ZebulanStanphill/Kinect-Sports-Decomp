typedef struct Screen_8227BDC8 Screen_8227BDC8;

typedef struct ScreenVt_8227BDC8 {
    void *pad[2];
    void (*onReady)(Screen_8227BDC8 *self); /* 0x08 */
} ScreenVt_8227BDC8;

struct Screen_8227BDC8 {
    ScreenVt_8227BDC8 *vt; /* 0x000 */
    char pad004[0x170 - 0x4];
    char sub170[0xa34 - 0x170];
    int badgeProgressCount; /* 0xa34 */
    int padA38;             /* 0xa38 */
    int badgeUp;            /* 0xa3c */
    int levelUp;            /* 0xa40 */
    int flagA44;            /* 0xa44 */
    int state;              /* 0xa48 */
    float timer;            /* 0xa4c */
    int flagA50;            /* 0xa50 */
    int flagA54;            /* 0xa54 */
    int padA58;             /* 0xa58 */
    int activeState;        /* 0xa5c */
    int activeFlag;         /* 0xa60 */
    char padA64[0x1168 - 0xa64];
    void *target; /* 0x1168 */
};

typedef struct Arg_8227BDC8 {
    char pad0[8];
    unsigned char value; /* 0x08 */
} Arg_8227BDC8;

extern void fn_8227C308(Screen_8227BDC8 *self);
extern void fn_8227B548(Screen_8227BDC8 *self);
extern void fn_82284A40(void *target, void *sub, int arg);
extern int fn_82526A20(const char *a, const char *b);
extern void fn_8227A358(Screen_8227BDC8 *self, const char *eventName, const Arg_8227BDC8 *arg,
                        unsigned int type);

static __forceinline int Compare(const unsigned char *p, const char *lit)
{
    const unsigned char *q = p;
    unsigned char c = *q;
    unsigned char b = (unsigned char)lit[0];

    if (c == b) {
        int d = (int)lit - (int)p;
        do {
            q++;
            if (c == 0) {
                return 0;
            }
            b = q[d];
            c = *q;
        } while (c == b);
    }
    return c - b;
}

void fn_8227BDC8(Screen_8227BDC8 *self, const char *eventName, const Arg_8227BDC8 *arg, unsigned int type)
{
    if (Compare((const unsigned char *)eventName, "activeStateHasChanged") == 0) {
        int val = arg->value;
        self->activeState = val;
        if (val != 0) {
            self->activeFlag = 1;
            self->state = 3;
        }
    } else if (Compare((const unsigned char *)eventName, "onLayoutReady") == 0) {
        self->state = 1;
        self->timer = 0.0f;
        fn_8227C308(self);
        self->vt->onReady(self);
        if (self->flagA50 != 0 || self->flagA54 != 0) {
            self->flagA54 = 0;
            fn_8227B548(self);
        }
    } else if (Compare((const unsigned char *)eventName, "hasReachedHoldPosition") == 0) {
        self->state = 4;
        self->timer = 0.0f;
        if (self->flagA44 != 0 && self->target != 0) {
            fn_82284A40(self->target, self->sub170, 0);
        }
    } else if (Compare((const unsigned char *)eventName, "hasReachedEnd") == 0) {
        self->state = 2;
        self->activeFlag = 0;
        self->timer = 0.0f;
    } else if (fn_82526A20(eventName, "badgeProgressStart") == 0) {
        self->badgeProgressCount++;
    } else if (fn_82526A20(eventName, "badgeProgressEnd") == 0) {
        self->badgeProgressCount--;
    } else if (fn_82526A20(eventName, "badgeProgressLevelUp") == 0) {
        self->levelUp = 1;
    } else if (fn_82526A20(eventName, "badgeProgressBadgeUp") == 0) {
        self->badgeUp = 1;
    } else {
        fn_8227A358(self, eventName, arg, type);
    }
}
