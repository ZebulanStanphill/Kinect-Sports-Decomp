struct Entry_8305FC10 {
    int a, b, c;
};

struct Object_8305FC10 {
    struct Entry_8305FC10 *entries;
    char padding[0x14];
    int count;
};

extern int fn_83066788(void *, struct Entry_8305FC10 *, float);

int fn_8305FC10(struct Object_8305FC10 *self, void *context, float threshold)
{
    int i;
    for (i = 0; i < self->count; i++) {
        struct Entry_8305FC10 *entries = self->entries;
        int status;
        status = fn_83066788(context, i + entries, threshold);
        if (status != 2) {
            return 0;
        }
    }
    return 1;
}
