typedef struct Slot_825699D0 {
    char pad00[0x10];
    void *sound; /* 0x10 */
    int handle;  /* 0x14 */
    char pad18[0x10];
    void *voice; /* 0x28 */
    int pad2c;
} Slot_825699D0;

typedef struct Player_825699D0 {
    char pad00[0xd8];
    Slot_825699D0 *slots; /* 0xd8 */
} Player_825699D0;

extern void fn_82529320(void *sound, int flags);
extern void fn_8251FA58(int handle);

void fn_825699D0(Player_825699D0 *self, int index)
{
    if (self->slots[index].sound != 0) {
        fn_82529320(self->slots[index].sound, 0);
        if (self->slots[index].voice != 0) {
            fn_82529320(self->slots[index].voice, 0);
            self->slots[index].voice = 0;
        }
        self->slots[index].sound = 0;
    }
    if (self->slots[index].handle != 0) {
        fn_8251FA58(self->slots[index].handle);
        self->slots[index].handle = 0;
    }
}
