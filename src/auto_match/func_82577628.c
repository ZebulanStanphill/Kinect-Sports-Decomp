typedef struct State_82577628 {
    unsigned int width;            /* 0x00 */
    unsigned int height;           /* 0x04 */
    char pad08[0x7];
    unsigned char flag0f;      /* 0x0f */
    unsigned char flag10;      /* 0x10 */
    unsigned char enabled[2];  /* 0x11 */
    char pad13[0x5];
    int value18;               /* 0x18 */
    char pad1c[0x4];
    int value20;               /* 0x20 */
} State_82577628;

typedef struct Item_82577628 {
    char pad0[0x4];
    int kind;                  /* 0x004 */
    char pad8[0x8];
    unsigned char data[0x100]; /* 0x010 */
    unsigned char active;      /* 0x110 */
    char pad111[0x7f];
    int count;                 /* 0x190 */
    float scale;               /* 0x194 */
    State_82577628 state;      /* 0x198 */
    char pad1bc[0x18];
    float y;                   /* 0x1d4 */
    float x;                   /* 0x1d8 */
    int param1dc;              /* 0x1dc */
    int param1e0;              /* 0x1e0 */
    int value1e4;              /* 0x1e4 */
    char pad1e8[0x8];
} Item_82577628;

extern Item_82577628 *fn_82522D98(unsigned int size);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern const float lbl_821CA45C[2];

static __forceinline void InitState(State_82577628 *state)
{
    int i;

    state->width = 0x3f800000;
    state->height = 0x3f800000;
    state->flag0f = 0;
    state->flag10 = 0;
    state->value18 = 0;
    state->value20 = 0;
    for (i = 0; i < 2; i++) {
        state->enabled[i] = 1;
    }
}

Item_82577628 *fn_82577628(const void *source, int kind, float x, float y, int param1dc, int param1e0)
{
    Item_82577628 *item;

    item = fn_82522D98(0x1f0);
    item->y = y;
    item->value1e4 = 0;
    item->x = x;
    item->kind = kind;
    XMemCpy(item->data, source, 0x100);
    item->active = 0;
    item->count = 1;
    item->scale = lbl_821CA45C[1];
    InitState(&item->state);
    item->param1dc = param1dc;
    item->param1e0 = param1e0;
    return item;
}
