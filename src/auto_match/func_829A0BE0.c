typedef struct Resource_829A0BE0 {
    char pad0[4];
    unsigned int format;
    char pad8[4];
    unsigned int flags;
    char pad10[0x2c];
    unsigned int owner;
    char pad40[0x2c];
    unsigned int kind;
    char pad70[0x10];
} Resource_829A0BE0;

typedef struct Input_829A0BE0 {
    unsigned int words[8];
} Input_829A0BE0;

typedef struct Command_829A0BE0 {
    char pad0[8];
    Input_829A0BE0 *input;
    unsigned int count;
    unsigned int *indices;
    char pad14[0x28];
    unsigned int location;
} Command_829A0BE0;

typedef struct Context_829A0BE0 {
    char pad0[0x14];
    Resource_829A0BE0 **resources;
    char pad18[0x6c];
    unsigned int oldFormat;
    unsigned int newFormat;
    char pad8c[0x78];
    Command_829A0BE0 *command;
} Context_829A0BE0;

extern int fn_8295D318(Context_829A0BE0 *, int, void *, unsigned int, unsigned int, unsigned int,
                       unsigned int, unsigned int, int, int, int, int);
extern unsigned int fn_82964628(Context_829A0BE0 *, int, int, int, double);
extern void fn_82975B00(Context_829A0BE0 *, unsigned int, int, const char *, ...);
extern void *memcpy(void *, const void *, unsigned int);

int fn_829A0BE0(Context_829A0BE0 *self)
{
    Command_829A0BE0 *command = self->command;
    unsigned int *indices = command->indices;
    unsigned int count = command->count;
    unsigned int output[4];
    unsigned int second[4];
    unsigned int first[4];
    Resource_829A0BE0 *resource;
    Input_829A0BE0 *input;
    unsigned int i;
    int status;

    for (i = 0; i < 4; ++i) {
        first[i] = command->input->words[3];
        second[i] = command->input->words[7];
    }

    resource = self->resources[indices[0]];
    if (resource->format == self->oldFormat) {
        if (resource->kind != 1) {
            fn_82975B00(self, self->command->location, 0x12cd, "internal error: unexpected output register");
            return (int)0x80004005;
        }
        for (i = 0; i < count; ++i) {
            self->resources[indices[0]]->flags = 0;
            self->resources[indices[0]]->format = self->newFormat;
        }
    }

    for (i = 0; i < count; ++i) {
        unsigned int index = fn_82964628(self, 0, 0, 0, 0.0);
        Resource_829A0BE0 **resources;
        Resource_829A0BE0 *copy;

        output[i] = index;
        resources = self->resources;
        copy = resources[index];
        memcpy(copy, resources[indices[i]], sizeof(*copy));
        copy->owner = 0;
    }

    input = self->command->input;
    status = fn_8295D318(self, 8, output, count, (unsigned int)input, (unsigned int)input + 0x10, 0, 2, 0, 0,
                         0, 0);
    if (status >= 0)
        status = fn_8295D318(self, 4, indices, count, (unsigned int)first, (unsigned int)second,
                             (unsigned int)output, count, 0, 0, 0, 0);
    return status;
}
