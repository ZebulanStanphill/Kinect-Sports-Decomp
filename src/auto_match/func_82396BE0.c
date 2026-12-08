/* the random number generator's state */
extern unsigned int lbl_83265A28;

typedef struct Name_82396BE0 {
    char buf[40];
} Name_82396BE0;

typedef struct Table_82396BE0 {
    char pad0[0x2d0];
    int zoneOn; /* 0x2d0 */
    char pad2D4[0x868 - 0x2d4];
    float zoneTimer; /* 0x868 */
} Table_82396BE0;

extern void fn_82536590(int *sound, int value);
extern int fn_828647D8(Name_82396BE0 *name);
extern void fn_82864898(Name_82396BE0 *name);
extern Name_82396BE0 *fn_82864988(Name_82396BE0 *name, const char *text);

/* Returns a pseudo-random number in [0, 1). */
static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

/* Turns the table tennis zone on (with its sound) for 7 to 15 seconds. */
void fn_82396BE0(Table_82396BE0 *self)
{
    int sound;
    Name_82396BE0 name;

    if (self->zoneOn == 0) {
        sound = fn_828647D8(fn_82864988(&name, "Game_Control_tabletennis_zone_on"));
        fn_82864898(&name);
        fn_82536590(&sound, 0);
        self->zoneOn = 1;
        self->zoneTimer = RandomUnit() * 8.0f + 7.0f;
    }
}
