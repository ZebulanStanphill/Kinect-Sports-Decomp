typedef struct Info_83048258 {
    char pad00[0x20];
    unsigned int rate;      /* 0x20 */
    unsigned int flags;     /* 0x24 */
} Info_83048258;
typedef struct Owner_83048258 {
    char pad00[0x6c];
    Info_83048258 *info;    /* 0x6c */
    char pad70[0x64];
    unsigned short count;   /* 0xd4 */
} Owner_83048258;
typedef struct Obj_83048258 {
    void *vtable;
    int field_04;
    Owner_83048258 *owner;  /* 0x08 */
    char pad0c[0x20];
    int start;              /* 0x2c */
    int end;                /* 0x30 */
    unsigned int offset;    /* 0x34 */
} Obj_83048258;
extern float lbl_8200DFF4;
float fn_83048258(Obj_83048258 *self)
{
    Owner_83048258 *owner = self->owner;
    Info_83048258 *info = owner->info;
    if (owner->count == 0) {
        return 0.0f;
    }
    return (((float)(self->end - self->start) * (float)(owner->count - 1) + (float)self->offset) /
            (float)((info->flags >> 3) & 0x1f) * lbl_8200DFF4) / (float)info->rate;
}
