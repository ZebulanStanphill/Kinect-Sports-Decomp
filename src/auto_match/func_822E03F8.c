typedef struct {
    void *pointer;
    int *rep; /* 0x04 */
} SharedPtr_822E03F8;

typedef struct {
    unsigned char pad[0x10];
    void *owner; /* 0x10 */
    unsigned char padding[0xa8];
    unsigned int pending; /* 0xbc */
} State_822E03F8;

typedef struct {
    unsigned char pad[0x8c];
    int enabled; /* 0x8c */
} Config_822E03F8;

typedef struct {
    unsigned char data[28];
} String_822E03F8;

extern Config_822E03F8 lbl_831CD598;
extern const char lbl_82196582[1];
extern const float lbl_8218EC10;
extern SharedPtr_822E03F8 *fn_82365BD8(SharedPtr_822E03F8 *, SharedPtr_822E03F8 *);
extern int fn_822E0BE8(State_822E03F8 *, SharedPtr_822E03F8 *, int, float *, float *, int *, int,
                       unsigned int *);
extern void fn_823754D8(void *, SharedPtr_822E03F8 *, int);
extern void fn_822315A0(int *);
extern void *fn_82230110(void *, const char *);
extern void fn_822DF348(State_822E03F8 *, SharedPtr_822E03F8 *, String_822E03F8 *, int, float, float, int,
                        int, int, int, int);

unsigned int fn_822E03F8(State_822E03F8 *self, SharedPtr_822E03F8 *player)
{
    unsigned int result;
    int forced;
    float power[2];
    float angle[2];
    SharedPtr_822E03F8 copy;
    String_822E03F8 name;
    float magnitude;
    int mode;
    void *owner;
    SharedPtr_822E03F8 *selected;
    String_822E03F8 *label;

    result = 0;
    if (fn_822E0BE8(self, fn_82365BD8(&copy, player), 5, power, angle, &forced, 0, &result)) {
        int alternate = forced;
        magnitude = power[0];
        mode = (alternate == 0) ? 5 : 6;
        if (lbl_831CD598.enabled != 0 && magnitude < lbl_8218EC10 && alternate == 0) {
            SharedPtr_822E03F8 forwarded;

            selected = fn_82365BD8(&copy, player);
            owner = self->owner;
            fn_823754D8(owner, fn_82365BD8(&forwarded, selected), 1);
            if (selected->rep != 0)
                fn_822315A0(selected->rep);
            self->pending = 1;
        } else {
            label = fn_82230110(&name, lbl_82196582);
            selected = fn_82365BD8(&copy, player);
            fn_822DF348(self, selected, label, mode, angle[0], magnitude, 1, 0, 0, 0, 2);
        }
    }
    if (player->rep != 0)
        fn_822315A0(player->rep);
    return result;
}
