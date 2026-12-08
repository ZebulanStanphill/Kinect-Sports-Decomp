// Message handler: on message 5, when no effect is attached yet, fills the shared static effect
// description with the owner's position, direction and the pitch/yaw angles of the direction,
// registers it in the effect table, marks the new entry (flag 8), keeps a pointer to it and flags
// the owner; other messages go to the base handler fn_82591730.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

double sqrt(double);
__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Entry_826189C0 {
    char pad0[0x20];
    unsigned int flags;          /* 0x20 */
} Entry_826189C0;

typedef struct Bucket_826189C0 {
    int pad0;
    Entry_826189C0 **entries;    /* 0x04 */
} Bucket_826189C0;

typedef struct Owner_826189C0 {
    char pad0[0xa0];
    __vector4 position;          /* 0xa0 */
    __vector4 direction;         /* 0xb0 */
    char padc0[0xd0];
    int moved;                   /* 0x190 */
} Owner_826189C0;

typedef struct Desc_826189C0 {
    unsigned int flags;          /* 0x00 */
    float position[3];           /* 0x04 */
    float pitch;                 /* 0x10 */
    float yaw;                   /* 0x14 */
    float roll;                  /* 0x18 */
    float direction[3];          /* 0x1c */
} Desc_826189C0;

typedef struct Self_826189C0 {
    int pad0;
    Owner_826189C0 *owner;       /* 0x04 */
    int pad8;
    unsigned int key;            /* 0x0c */
    int handle;                  /* 0x10 */
    Bucket_826189C0 **table;     /* 0x14 */
    Entry_826189C0 *entry;       /* 0x18 */
} Self_826189C0;

extern unsigned int lbl_83297A40;
extern Desc_826189C0 lbl_832978C8;
extern float lbl_831E4E38;

int fn_82591730(Self_826189C0 *self, int message, unsigned int value);
float fn_828095F8(float x);
int fn_82599B18(Bucket_826189C0 **table, unsigned int *key, Desc_826189C0 *desc);

static __forceinline void StoreFloat3(float *dst, __vector4 p)
{
    __vector4 x = __vspltw(p, 0);
    __vector4 y = __vspltw(p, 1);
    __vector4 z = __vspltw(p, 2);
    __stvewx(x, dst, 0);
    __stvewx(y, dst, 4);
    __stvewx(z, dst, 8);
}

static __forceinline Entry_826189C0 *GetEntry(Bucket_826189C0 **table, int id)
{
    return table[(id >> 8) & 0xff]->entries[id & 0xff];
}

int fn_826189C0(Self_826189C0 *self, int message, unsigned int value)
{
    if (message != 5)
        return fn_82591730(self, message, value);
    if (self->handle < 0) {
        Desc_826189C0 *desc;
        Owner_826189C0 *owner;
        float pitch, len, c, yaw;

        if ((lbl_83297A40 & 1) == 0)
            lbl_83297A40 |= 1;
        desc = &lbl_832978C8;
        desc->flags = 0;
        StoreFloat3(desc->position, self->owner->position);
        desc->flags |= 1;
        StoreFloat3(desc->direction, self->owner->direction);
        desc->flags |= 0x20;
        owner = self->owner;
        pitch = fn_828095F8(owner->direction.vector4_f32[1]) - lbl_831E4E38;
        len = (float)sqrt(owner->direction.vector4_f32[0] * owner->direction.vector4_f32[0]
                          + owner->direction.vector4_f32[2] * owner->direction.vector4_f32[2]);
        c = owner->direction.vector4_f32[2] / len;
        if (owner->direction.vector4_f32[0] > 0.0f)
            yaw = fn_828095F8(c);
        else
            yaw = -fn_828095F8(c);
        desc->pitch = pitch;
        desc->yaw = yaw;
        desc->roll = 0.0f;
        desc->flags |= 4;
        self->handle = fn_82599B18(self->table, &self->key, desc);
        if (self->handle > -1) {
            GetEntry(self->table, self->handle)->flags |= 8;
            self->entry = GetEntry(self->table, self->handle);
            self->owner->moved = 1;
        }
    }
    return 1;
}
