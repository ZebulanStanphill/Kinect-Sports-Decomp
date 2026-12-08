// Constructor of the make_shared control block (_Ref_count_obj, shared folded vtable lbl_821A8D8C)
// that builds a sound source in place: the source registers itself with the owner's bank.
typedef unsigned int size_t_825661E0;

inline void *operator new(size_t_825661E0, void *where) { return where; }

extern "C" char lbl_821A8D8C[];
extern "C" char lbl_821C52DC[];

struct Bank_825661E0;

struct Owner_825661E0 {
    char pad00[0x24];
    Bank_825661E0 *bank; /* 0x24 */
};

extern "C" void fn_827EFC90(Bank_825661E0 *bank, unsigned short id, void *data, void *context);

struct Vec3_825661E0 {
    float x;
    float y;
    float z;

    __forceinline void Set(float ax, float ay, float az)
    {
        x = ax;
        y = ay;
        z = az;
    }
};

struct Source_825661E0 {
    const void *vt;          /* 0x00 */
    Owner_825661E0 *owner;   /* 0x04 */
    float volume;            /* 0x08 */
    int state;               /* 0x0c */
    float time;              /* 0x10 */
    int pad14[3];
    int f20;                 /* 0x20 */
    int f24;                 /* 0x24 */
    int f28;                 /* 0x28 */
    int f2c;                 /* 0x2c */
    float f30;               /* 0x30 */
    float f34;               /* 0x34 */
    Vec3_825661E0 position;  /* 0x38 */
    float f44;               /* 0x44 */
    float f48;               /* 0x48 */
    float minDistance;       /* 0x4c */
    float maxDistance;       /* 0x50 */
    float f54;               /* 0x54 */
    Vec3_825661E0 velocity;  /* 0x58 */
    unsigned int id;         /* 0x64 */

    __forceinline Source_825661E0(Owner_825661E0 *o, unsigned int sound, float x, float y, float z,
                                  float minDist, float maxDist, float vx, float vy, float vz)
    {
        owner = o;
        vt = lbl_821C52DC;
        volume = 0.0f;
        state = 0;
        time = 0.0f;
        f20 = 0;
        f24 = 0;
        f28 = 0;
        f2c = 0;
        f30 = 0.0f;
        f34 = 0.0f;
        position.Set(x, y, z);
        f44 = 0.0f;
        f48 = 0.0f;
        minDistance = minDist;
        maxDistance = maxDist;
        f54 = 0.0f;
        velocity.Set(vx, vy, vz);
        id = sound;
        fn_827EFC90(owner->bank, (unsigned short)id, this, 0);
    }
};

struct Block_825661E0 {
    const void *vt;
    int uses;
    int weaks;
    int pad;
    unsigned char storage[1];
};

extern "C" Block_825661E0 *fn_825661E0(Block_825661E0 *self, Owner_825661E0 *owner, const unsigned int *id,
                                      const float *x, const float *y, const float *z, const float *minDist,
                                      const float *maxDist, const float *vx, const float *vy, const float *vz)
{
    self->uses = 1;
    self->vt = lbl_821A8D8C;
    self->weaks = 1;
    new ((void *)self->storage) Source_825661E0(owner, *id, *x, *y, *z, *minDist, *maxDist, *vx, *vy, *vz);
    return self;
}
