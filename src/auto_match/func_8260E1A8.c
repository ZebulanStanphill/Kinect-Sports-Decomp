typedef struct Slot_8260E1A8 {
    char pad0[0x10];
    int sound;
    char pad14[0x30 - 0x14];
} Slot_8260E1A8;

typedef struct Owner_8260E1A8 {
    char pad0[0x84c];
    int factory;
} Owner_8260E1A8;

typedef struct Context_8260E1A8 {
    char pad0[0x60];
    Owner_8260E1A8 **owner;
    char pad64[0xd8 - 0x64];
    Slot_8260E1A8 *slots;
} Context_8260E1A8;

typedef struct Cue_8260E1A8 {
    char pad0[0x10];
    int index;
    int name;
    char pad18[0x1c - 0x18];
    int slot;
} Cue_8260E1A8;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern int fn_82569980(Context_8260E1A8 *context, unsigned char id);
extern int fn_825359D8(int *handle, int sound, int flags, int factory, void *a, void *b);

void fn_8260E1A8(Context_8260E1A8 *context, int unused, Cue_8260E1A8 *cue, int unused2, int skip)
{
    int slot = fn_82569980(context, (unsigned char)cue->slot);
    Owner_8260E1A8 *owner = *context->owner;

    if (skip == 0 && slot != -1) {
        int handle = cue->index;

        fn_825359D8(&handle, context->slots[slot].sound, 0, owner->factory, lbl_83296BC0, lbl_83296BD0);
    }
}
