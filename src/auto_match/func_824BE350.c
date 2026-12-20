typedef struct Status_824BE350 {
    struct {
        char pad[0xf0];

        struct {
            char pad[8];

            struct {
                char pad[8];
                unsigned char flags;
            } *state;
        } *link;
    } *root;

    char pad4[0x45 - 4];
    unsigned char enabled;
} Status_824BE350;

extern Status_824BE350 lbl_83265988;

typedef struct Value_824BE350 {
    char pad[0x4c];
    int value;
} Value_824BE350;

typedef struct Source_824BE350 {
    char pad[0x14];
    void *property;
} Source_824BE350;

typedef struct Owner_824BE350 {
    struct {
        char pad[0xa0];
        Value_824BE350 *primary, *alternate;
    } *values;

    char pad4[0x7c - 4];
    int mode;
    char pad80[0xe8 - 0x80];
    Source_824BE350 *first, *second, *fallback;
} Owner_824BE350;

extern void fn_82837D98(void *property, int index, int *result);

int fn_824BE350(const Owner_824BE350 *self)
{
    int value;
    Source_824BE350 *source;
    if (lbl_83265988.enabled && !(lbl_83265988.root->link->state->flags & 8)) {
        if (self->mode == 0)
            source = self->first;
        else if (self->mode == 3)
            source = self->second;
        else if (self->mode == 1)
            return self->values->primary->value;
        else
            return self->values->alternate ? self->values->alternate->value : self->values->primary->value;
    } else {
        source = self->fallback;
    }
    fn_82837D98(source->property, 0, &value);
    return value;
}
