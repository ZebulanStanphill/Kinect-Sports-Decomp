typedef struct Tracks_827F0D90 {
    char pad00[0xa0];
    unsigned int handles[18];
    unsigned short count;
    unsigned short flags;
    unsigned short masks[2];
    unsigned int selected;
} Tracks_827F0D90;

extern void fn_827F0898(Tracks_827F0D90 *self);

static __forceinline unsigned short FindTrack(const Tracks_827F0D90 *self, unsigned int handle)
{
    int index = self->count - 1;
    if (index >= 0) {
        const unsigned int *entry = &self->handles[index];
        do {
            if (*entry == handle) {
                return (unsigned short)index;
            }
            --entry;
        } while (--index >= 0);
    }
    return 0xffff;
}

static __forceinline void CopyBit(unsigned short *masks, unsigned int dest, unsigned int source)
{
    unsigned int shift = dest & 15;
    masks[dest >> 4] = (unsigned short)((masks[dest >> 4] & ~(1u << shift)) |
                                        (((masks[source >> 4] >> (source & 15)) & 1u) << shift));
}

void fn_827F0D90(Tracks_827F0D90 *self, unsigned int handle)
{
    unsigned int index = FindTrack(self, handle);

    if (index != 0xffff) {
        if ((self->flags >> 1) & 1) {
            self->flags &= 0xfffe;
            if (self->selected == index) {
                self->flags &= 0xfffd;
            }
        }
        fn_827F0898(self);
        if (index < --self->count) {
            self->handles[index] = self->handles[self->count];
            CopyBit(self->masks, index, self->count);
            CopyBit(self->masks + 1, index, self->count);
        }
    }
}
