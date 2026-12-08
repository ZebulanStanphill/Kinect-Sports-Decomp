typedef struct Owner_827A52B0 {
    char padding[0x14];
    void *resource;
} Owner_827A52B0;

extern void *fn_8267BED0(void *self, int kind, unsigned int *size);
extern void fn_8267C498(void *resource);
extern void *fn_827A5058(void *memory, Owner_827A52B0 *self);

unsigned int fn_827A52B0(Owner_827A52B0 *self)
{
    unsigned int size = 0x144;
    void *memory = fn_8267BED0(self, 0xc4, &size);
    unsigned int resource;

    if (memory != 0) {
        resource = (unsigned int)fn_827A5058(memory, self);
    } else {
        resource = 0;
    }
    if (self->resource != 0) {
        fn_8267C498(self->resource);
    }
    self->resource = (void *)resource;
    return resource;
}
