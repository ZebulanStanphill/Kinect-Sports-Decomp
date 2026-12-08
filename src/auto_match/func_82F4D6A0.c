typedef struct Source_82F4D6A0 {
    unsigned int first;  /* 0x00 */
    unsigned int second; /* 0x04 */
    unsigned int unused; /* 0x08 */
} Source_82F4D6A0;

typedef struct Slot_82F4D6A0 {
    void *object; /* 0x00 */
    int pad4[2];  /* 0x04 */
    int state;    /* 0x0c */
    int ready;    /* 0x10 */
} Slot_82F4D6A0;

typedef struct Owner_82F4D6A0 {
    int pad0;               /* 0x00 */
    Slot_82F4D6A0 slots[3]; /* 0x04 */
} Owner_82F4D6A0;

extern Source_82F4D6A0 lbl_831BA878[3];
extern Owner_82F4D6A0 *lbl_8326183C;
extern int fn_829D1AD8(unsigned int first, unsigned int second, int a, int b, int c, void **out);

void fn_82F4D6A0(void)
{
    Owner_82F4D6A0 *owner = lbl_8326183C;
    Source_82F4D6A0 *source = lbl_831BA878;
    int offset = 0;
    int i;
    int result;
    Slot_82F4D6A0 *slot;

    for (i = 0; i < 3; i++) {
        slot = (Slot_82F4D6A0 *)((char *)owner->slots + offset);
        slot->object = 0;
        result = fn_829D1AD8(source->first, source->second, 0, 2, 0, &slot->object);
        source++;
        owner = lbl_8326183C;
        slot = (Slot_82F4D6A0 *)((char *)owner->slots + offset);
        slot->state = 0;
        slot->ready = result >= 0;
        offset += sizeof(Slot_82F4D6A0);
    }
}
