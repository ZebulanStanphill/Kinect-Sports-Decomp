typedef struct Sound_8249FEF8 Sound_8249FEF8;

typedef struct SoundVtable_8249FEF8 {
    void (*stop)(Sound_8249FEF8 *self);
    unsigned char (*isStopped)(Sound_8249FEF8 *self);
} SoundVtable_8249FEF8;

struct Sound_8249FEF8 {
    const SoundVtable_8249FEF8 *vtable;
};

typedef struct Slot_8249FEF8 {
    int key;
    int value;
    int flags;
    unsigned char data[0x14];
    float time;
} Slot_8249FEF8;

extern "C" void fn_822315A0(void *ref);

typedef struct Movie_8249FEF8 {
    int movie;
    void *ref;

    __forceinline Movie_8249FEF8(Movie_8249FEF8 &&other) : movie(other.movie), ref(other.ref)
    {
        other.ref = 0;
        other.movie = 0;
    }

    __forceinline ~Movie_8249FEF8()
    {
        void *old = ref;

        if (old != 0) {
            fn_822315A0(old);
        }
    }
} Movie_8249FEF8;

typedef struct Menu_8249FEF8 {
    int reserved;
    Slot_8249FEF8 slots[2];
    char pad4c[4];
    Movie_8249FEF8 movie;
    char pad58[0x18];
    int count;
    int state;
    Sound_8249FEF8 *sound;
    char pad7c[8];
    float time;
} Menu_8249FEF8;

extern "C" void fn_82536288(Sound_8249FEF8 **self);
extern "C" void fn_824A0520(Menu_8249FEF8 *self, int channel, int flags);
extern "C" void XMemSet(void *dest, int value, unsigned int size);
extern "C" const float lbl_82191EA0[0xd0];
extern "C" float lbl_8327F880[8];

extern "C" void fn_8249FEF8(Menu_8249FEF8 *self)
{
    Sound_8249FEF8 **sound = &self->sound;
    int i;

    if (*sound != 0) {
        if (!(*sound)->vtable->isStopped(*sound)) {
            (*sound)->vtable->stop(*sound);
        }
        fn_82536288(sound);
    }
    self->state = 0;
    self->count = 0;
    for (i = 0; i < 2; ++i) {
        self->slots[i].key = 0;
        self->slots[i].value = 0;
        self->slots[i].flags = 0;
        XMemSet(self->slots[i].data, 0, sizeof(self->slots[i].data));
        self->slots[i].time = 0.0f;
    }
    if (self->movie.movie != 0) {
        if (!(self->time >= lbl_82191EA0[0x128 / 4])) {
            if (self->time == 0.0f) {
                fn_824A0520(self, 1, 0);
                fn_824A0520(self, 2, 0);
                fn_824A0520(self, 3, 0);
            }
            self->time += lbl_8327F880[5];
        } else {
            {
                Movie_8249FEF8 old(static_cast<Movie_8249FEF8 &&>(self->movie));
            }
            self->time = 0.0f;
        }
    }
}
