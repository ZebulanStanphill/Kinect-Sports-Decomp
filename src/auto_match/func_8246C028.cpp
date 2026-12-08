// Carousel state change: leaving the turning state stops its sound; entering it reloads the list of
// entries from the resource, resets the timers and picks the two starting entries at random.
#include <vector>

// One record of the carousel resource (100 bytes).
struct Record_8246C028 {
    int position[3];  /* 0x00 */
    int target[2];    /* 0x0c */
    int size[2];      /* 0x14 */
    int range[2];     /* 0x1c */
    char sound[0x40]; /* 0x24 */
};

// 40-byte element; the layout is shared with the vector's push_back.
struct Element_82471140 {
    int position[3]; /* 0x00 */
    int target[2];   /* 0x0c */
    int size[2];     /* 0x14 */
    int range[2];    /* 0x1c */
    int sound;       /* 0x24 */
};

template <> void std::vector<Element_82471140>::push_back(const Element_82471140 &);

struct SoundBank_8246C028 {
    char pad00[0xc];
    int count;   /* 0x0c */
    char *names; /* 0x10 */
};

struct Settings_8246C028 {
    char pad00[0x20];
    float turnTime; /* 0x20 */
    float holdTime; /* 0x24 */
    float delay;    /* 0x28 */
};

struct Carousel_8246C028 {
    int pad00;
    int state;   /* 0x04 */
    int sounds;  /* 0x08 */
    float delay; /* 0x0c */
    int pad10;
    void *resource; /* 0x14 */
    int pad18;
    std::vector<Element_82471140> entries; /* 0x1c */
    unsigned int red;                      /* 0x2c */
    unsigned int blue;                     /* 0x30 */
    float offset[2];                       /* 0x34 */
    int moving[2];                         /* 0x3c */
    float turnTime;                        /* 0x44 */
    float endTime;                         /* 0x48 */
    int instant;                           /* 0x4c */
    char pad50[0x8];
    int startSound; /* 0x58 */
    int turnSound;  /* 0x5c */
};

extern "C" {
extern unsigned int lbl_83265A28;
extern SoundBank_8246C028 lbl_83265A2C;
extern Settings_8246C028 lbl_831C6B70;

void fn_82465390(int sounds, int *sound);
Record_8246C028 *fn_8251F720(void **resource, int index);
unsigned int fn_8251FBA8(Record_8246C028 *data);
void fn_8251FA58(Record_8246C028 *data);
int fn_82526AF8(int last, char *names, const char *name);
}

static __forceinline int IsValid(void **resource)
{
    if (!resource) {
        return 0;
    }
    return *resource != 0;
}

static __forceinline float NextRandom(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline int RandomIndex(unsigned int *seed, int count)
{
    float value = NextRandom(seed);

    return (int)(value * (float)count);
}

static __forceinline int FindSound(const char *name)
{
    int index = fn_82526AF8(lbl_83265A2C.count - 1, lbl_83265A2C.names + 4, name);

    return index != -1 ? index + 1 : 0;
}

extern "C" void fn_8246C028(Carousel_8246C028 *self, int state)
{
    if (state == self->state) {
        return;
    }
    if (self->state == 1) {
        fn_82465390(self->sounds, &self->turnSound);
    }
    self->state = state;
    if (state != 1) {
        return;
    }
    self->entries.clear();
    if (IsValid(&self->resource)) {
        Record_8246C028 *data = fn_8251F720(&self->resource, 0);

        for (unsigned int i = 0; i < fn_8251FBA8(data) / sizeof(Record_8246C028) + 1; i++) {
            Element_82471140 entry;

            if (i >= fn_8251FBA8(data) / sizeof(Record_8246C028)) {
                entry.position[0] = 0;
                entry.target[0] = 0;
                entry.position[1] = 0;
                entry.target[1] = 0;
                entry.range[0] = 0;
                entry.range[1] = 0;
                entry.position[2] = 0;
            } else {
                entry.position[0] = data[i].position[0];
                entry.target[0] = data[i].target[0];
                entry.size[0] = data[i].size[0];
                entry.position[1] = data[i].position[1];
                entry.target[1] = data[i].target[1];
                entry.size[1] = data[i].size[1];
                entry.range[0] = data[i].range[0];
                entry.position[2] = data[i].position[2];
                entry.range[1] = data[i].range[1];
                entry.sound = FindSound(data[i].sound);
            }
            self->entries.push_back(entry);
        }
        if (data != 0) {
            fn_8251FA58(data);
        }
    }
    if (self->instant != 0) {
        self->turnTime = 0.003f;
        self->endTime = 0.003f;
    } else {
        self->turnTime = lbl_831C6B70.turnTime;
        self->endTime = lbl_831C6B70.holdTime + lbl_831C6B70.turnTime;
        fn_82465390(self->sounds, &self->startSound);
    }
    for (int i = 0; i < 2; i++) {
        self->offset[i] = 0.0f;
        self->moving[i] = 0;
    }
    self->delay = lbl_831C6B70.delay;
    if (self->instant != 0) {
        unsigned int count = self->entries.size();

        if (self->red >= count) {
            self->red = RandomIndex(&lbl_83265A28, count - 1);
        }
        count = self->entries.size();
        if (self->blue >= count) {
            self->blue = RandomIndex(&lbl_83265A28, count - 1);
        }
    } else {
        self->red = RandomIndex(&lbl_83265A28, self->entries.size() - 1);
        self->blue = RandomIndex(&lbl_83265A28, self->entries.size() - 1);
        if (self->red == self->blue) {
            unsigned int other = RandomIndex(&lbl_83265A28, self->entries.size() - 2);

            if (other >= self->red) {
                other++;
            }
            self->blue = other;
        }
    }
}
