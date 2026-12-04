typedef struct Slot_825BC3B0 {
    char pad0[0x10];
    int sound;
    char pad14[0x30 - 0x14];
} Slot_825BC3B0;

typedef struct Owner_825BC3B0 {
    char pad0[0x84c];
    int factory;
} Owner_825BC3B0;

typedef struct Context_825BC3B0 {
    char pad0[0x60];
    Owner_825BC3B0 **owner;
    char pad64[0xd8 - 0x64];
    Slot_825BC3B0 *slots;
} Context_825BC3B0;

typedef struct Cue_825BC3B0 {
    char pad0[0x10];
    int index;
    int name;
    char pad18[0x20 - 0x18];
    int slot;
} Cue_825BC3B0;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern int fn_82569980(Context_825BC3B0 *context, unsigned char id);
extern int fn_82535298(int *handle, int factory, void *a, void *b);
extern int fn_825359D8(int *handle, int sound, int flags, int factory, void *a, void *b);

void fn_825BC3B0(int *handles, Cue_825BC3B0 *cue, Context_825BC3B0 *context)
{
    int slot = -1;
    Owner_825BC3B0 *owner;

    if (cue->slot != -1) {
        slot = fn_82569980(context, (unsigned char)cue->slot);
    }
    owner = *context->owner;
    if (slot == -1) {
        int handle = cue->name;

        handles[cue->index] = fn_82535298(&handle, owner->factory, lbl_83296BC0, lbl_83296BD0);
    } else {
        int handle = cue->name;

        handles[cue->index] =
            fn_825359D8(&handle, context->slots[slot].sound, 4, owner->factory, lbl_83296BC0, lbl_83296BD0);
    }
}
