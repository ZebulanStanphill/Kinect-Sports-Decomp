typedef struct Mix_824FBE08 {
    unsigned int tag;
    float a;
    float b;
    int n1;
    float c;
    float d;
    int flag;
    int n2;
    float e;
    int z[5];
    char pad98[4];
    float gain;
    int pending;
    unsigned int output[4];
} Mix_824FBE08;

typedef struct Object_824FBE08 {
    char pad00[0xb60];
    Mix_824FBE08 mix;
} Object_824FBE08;

typedef struct Input_824FBE08 {
    char pad00[0x5bc];
    unsigned int values[4];
} Input_824FBE08;

static __forceinline void Configure(Mix_824FBE08 *mix)
{
    mix->a = 1.0f;
    mix->b = 0.0f;
    mix->tag = 0x4d697850;
    mix->d = 0.0f;
    mix->n1 = 0x20;
    mix->c = 0.2f;
    mix->flag = 0;
    mix->e = 0.2f;
    mix->n2 = 0x40;
    mix->z[0] = 0;
    mix->z[3] = 0;
    mix->z[4] = 0;
    mix->z[1] = 0;
    mix->z[2] = 0;
}

int fn_824FBE08(Object_824FBE08 *self, const Input_824FBE08 *input)
{
    self->mix.pending = 0;
    self->mix.output[0] = input->values[0];
    self->mix.output[1] = input->values[1];
    self->mix.output[2] = input->values[2];
    self->mix.output[3] = input->values[3];
    Configure(&self->mix);
    self->mix.gain = 0.0f;
    self->mix.flag = 1;
    return 1;
}
