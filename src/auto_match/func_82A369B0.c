typedef struct Sizes_82A369B0 {
    unsigned int flags;
    unsigned int small;
    unsigned int large;
} Sizes_82A369B0;

void fn_82A369B0(Sizes_82A369B0 *self, const Sizes_82A369B0 *src)
{
    if (src) {
        self->flags = src->flags;
        self->small = src->small;
        self->large = src->large;
    } else {
        self->flags = 0;
        self->small = 0;
        self->large = 0;
    }
    if (!self->small)
        self->small = 0x20000;
    if (!self->large)
        self->large = 0x80000;
}
