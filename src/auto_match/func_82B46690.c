typedef struct Bits_82B46690 {
    unsigned int f0 : 10;
    unsigned int b : 3;
    unsigned int flag : 1;
    unsigned int set : 1;
    unsigned int c : 3;
    unsigned int d : 7;
    unsigned int rest : 7;
} Bits_82B46690;

typedef struct Slot_82B46690 {
    unsigned int value;
    unsigned int f04;
    unsigned int f08;
    unsigned int hi : 29;
    unsigned int enabled : 1;
    unsigned int lo : 2;
} Slot_82B46690;

typedef struct Obj_82B46690 {
    unsigned int f00;
    unsigned int f04;
    Bits_82B46690 bits;
} Obj_82B46690;

extern int fn_82ABDD90(int ctx, unsigned int d, unsigned int b, unsigned int c);

void fn_82B46690(Obj_82B46690 *self, unsigned char flag, unsigned int value, unsigned char enabled, int ctx)
{
    Slot_82B46690 *slot;

    self->bits.flag = flag;
    self->bits.set = 1;
    slot = (Slot_82B46690 *)((char *)self - 0x10 + fn_82ABDD90(ctx, self->bits.d, self->bits.b, self->bits.c));
    slot->value = value;
    slot->enabled = enabled;
}
