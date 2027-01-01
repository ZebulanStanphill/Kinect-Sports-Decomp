typedef union {
    char text[16];
    char *ptr;
} LabelStorage;

typedef struct __declspec(align(16)) {
    LabelStorage storage;

    unsigned length, capacity;
} Label;

typedef struct {
    char pad[0xc];
    unsigned char value;
    char rest[0x4b];
} Field;

typedef struct {
    char pad[0x34];
    Field xuid, tag, index;
    unsigned char format, bits;
    void *values;
    Field headset, privateSlot, ai, gamercard, guest;
} UserFields;

extern void fn_82230360(Label *, const char *, unsigned);
extern void fn_82897DF8(Field *, UserFields *, Label *);
extern void fn_8265CA20(void *);
extern void *fn_828EA268(int);
extern void fn_82897B40(Field *);

static __forceinline void initLabel(Label *s, const char *name, unsigned length)
{
    s->capacity = 15;
    s->length = 0;
    s->storage.text[0] = 0;
    fn_82230360(s, name, length);
}

static __forceinline void releaseLabel(Label *s)
{
    if (s->capacity >= 16)
        fn_8265CA20(s->storage.ptr);
    s->capacity = 15;
    s->length = 0;
    s->storage.text[0] = 0;
}

void fn_828A9C98(UserFields *u)
{
    Field *idx, *hs;
    Label headset, slot, tag, ai, xuid, card, index, guest;
    initLabel(&xuid, "XUID", 4);
    fn_82897DF8(&u->xuid, u, &xuid);
    releaseLabel(&xuid);
    initLabel(&tag, "Gamer Tag", 9);
    fn_82897DF8(&u->tag, u, &tag);
    releaseLabel(&tag);
    initLabel(&index, "User index", 10);
    idx = &u->index;
    idx->value = 0;
    u->format = 0;
    u->bits = 4;
    u->values = fn_828EA268(4);
    fn_82897DF8(idx, u, &index);
    releaseLabel(&index);
    initLabel(&headset, "Has headset", 11);
    hs = &u->headset;
    hs->value = 0;
    fn_82897DF8(hs, u, &headset);
    releaseLabel(&headset);
    initLabel(&slot, "Private Slot", 12);
    u->privateSlot.value = 0;
    fn_82897DF8(&u->privateSlot, u, &slot);
    releaseLabel(&slot);
    initLabel(&ai, "Is AI", 5);
    u->ai.value = 0;
    fn_82897DF8(&u->ai, u, &ai);
    releaseLabel(&ai);
    initLabel(&card, "Has Valid Gamercard", 19);
    u->gamercard.value = 0;
    fn_82897DF8(&u->gamercard, u, &card);
    releaseLabel(&card);
    initLabel(&guest, "Is Guest", 8);
    u->guest.value = 0;
    fn_82897DF8(&u->guest, u, &guest);
    releaseLabel(&guest);
    fn_82897B40(&u->xuid);
    fn_82897B40(&u->tag);
    fn_82897B40(&u->index);
    fn_82897B40(&u->privateSlot);
    fn_82897B40(&u->ai);
    fn_82897B40(&u->gamercard);
    fn_82897B40(&u->guest);
}
