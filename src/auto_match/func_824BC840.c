typedef struct String_824BC840 {
    int pad[7];
} String_824BC840;

typedef struct Source_824BC840 {
    char pad0[8];
    void *stream;
    char padC[0xc];
    void *device;
    char pad1C[0x20];
    int id;
    char pad40[0x18];
    int active;
} Source_824BC840;

typedef struct Output_824BC840 {
    void **vtable;
    char pad4[4];
    void *impl;
    int id;
} Output_824BC840;

typedef struct Decoder_824BC840 Decoder_824BC840;

typedef struct Player_824BC840 {
    void **vtable;
    char pad4[0x7c];
    Source_824BC840 *source;
    Output_824BC840 *output;
    void *next;
    char pad8C[4];
    int frame;
    int queued;
    int played;
    char pad9C[4];
    Decoder_824BC840 *decoder;
    Decoder_824BC840 *nextDecoder;
} Player_824BC840;

extern int lbl_8328111C;
extern void *lbl_821BE9E8[];
extern void *lbl_821BEA0C[];
extern void *lbl_821BE9F4[];

extern void *fn_8265C9E0(unsigned int size);
extern Source_824BC840 *fn_8248AFA8(void *memory);
extern String_824BC840 *fn_82230110(String_824BC840 *self, const char *text);
extern void fn_82230300(String_824BC840 *self, int built, int newSize);
extern String_824BC840 *fn_8223B688(String_824BC840 *self, String_824BC840 *src);
extern void *fn_824896F0(void *memory, int id, String_824BC840 *name);
extern void fn_8248B928(Player_824BC840 *self, Source_824BC840 *source, int width, Output_824BC840 *output,
                        int looping, int buffered, int rate);
extern Decoder_824BC840 *fn_8248D3C0(void *memory);

static void UpdateActive_824BC840(Source_824BC840 *source)
{
    if (source->device != 0 && source->stream != 0) {
        source->active = 1;
    } else {
        source->active = 0;
    }
}

static Decoder_824BC840 *NewDecoder_824BC840(void)
{
    void *memory = fn_8265C9E0(0xb0);

    if (memory != 0) {
        return fn_8248D3C0(memory);
    }
    return 0;
}

static Output_824BC840 *InitVideoOutput_824BC840(void *memory, int id, String_824BC840 *name)
{
    Output_824BC840 *output = memory;
    String_824BC840 copy;
    void *impl;

    output->id = id;
    output->vtable = lbl_821BE9E8;
    memory = fn_8265C9E0(0x6c);
    if (memory != 0) {
        impl = fn_824896F0(memory, output->id, fn_8223B688(&copy, name));
    } else {
        impl = 0;
    }
    output->impl = impl;
    fn_82230300(name, 1, 0);
    return output;
}

void fn_824BC840(Player_824BC840 **out)
{
    void *memory;
    Source_824BC840 *source;
    Output_824BC840 *output;
    Player_824BC840 *player;
    String_824BC840 name;
    int *active;
    int id;
    int width;
    int rate;
    int looping;
    int buffered;

    memory = fn_8265C9E0(0x5c);
    if (memory != 0) {
        source = fn_8248AFA8(memory);
    } else {
        source = 0;
    }
    UpdateActive_824BC840(source);
    id = source->id;
    active = &source->active;
    *active = 0;
    if (lbl_8328111C != 0) {
        width = 0x14;
        rate = 0x1e;
        looping = 0;
        buffered = 0;
        memory = fn_8265C9E0(0x10);
        if (memory != 0) {
            output = InitVideoOutput_824BC840(memory, id, fn_82230110(&name, "video"));
        } else {
            output = 0;
        }
    } else {
        width = 0;
        rate = 5;
        looping = 1;
        buffered = 1;
        memory = fn_8265C9E0(0xc);
        if (memory != 0) {
            output = memory;
            output->impl = 0;
            output->vtable = lbl_821BEA0C;
        } else {
            output = 0;
        }
    }

    player = (Player_824BC840 *)fn_8265C9E0(0xa8);
    if (player != 0) {
        fn_8248B928(player, source, width, output, looping, buffered, rate);
        player->source = source;
        player->output = output;
        player->next = 0;
        player->vtable = lbl_821BE9F4;
        player->frame = 0;
        player->queued = 0;
        player->played = 0;
        player->nextDecoder = 0;
        player->decoder = NewDecoder_824BC840();
        if (player->next != 0) {
            player->nextDecoder = NewDecoder_824BC840();
        }
    } else {
        player = 0;
    }
    *out = player;
}
