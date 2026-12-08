typedef struct Variant_8254B250 {
    const void *vtbl;
    char name[0x1c];
    unsigned int id;
} Variant_8254B250;

typedef struct Info_8254B250 {
    char pad0[0x3c];
    void *track;
} Info_8254B250;

typedef struct Player_8254B250 {
    char pad0[0x10];
    Info_8254B250 *info;
} Player_8254B250;

typedef struct Source_8254B250 Source_8254B250;

typedef struct SourceVtbl_8254B250 {
    void *slots[7];
    Player_8254B250 *(*GetPlayer)(Source_8254B250 *self);
} SourceVtbl_8254B250;

struct Source_8254B250 {
    SourceVtbl_8254B250 *vtbl;
};

typedef struct Manager_8254B250 {
    char pad0[0x8c0];
    Source_8254B250 *source;
} Manager_8254B250;

typedef struct Owner_8254B250 {
    char pad0[0x3e4];
    Manager_8254B250 *manager;
    char pad3e8[0x84c - 0x3e8];
    unsigned int soundId;
} Owner_8254B250;

typedef struct Settings_8254B250 {
    char pad0[0x28];
    char name[0x50 - 0x28];
    char variant[0x70 - 0x50];
    int f70;
    unsigned int f74;
    char pad78[0x9c - 0x78];
    float f9c;
} Settings_8254B250;

typedef struct Self_8254B250 {
    Owner_8254B250 *owner;
    void *track;
    char pad8[0xe0 - 0x8];
    int fe0;
    char pade4[0xec - 0xe4];
    int fec;
    int ff0;
    void *ff4;
    char padf8[0x108 - 0xf8];
    unsigned char f108;
    char pad109[0x188 - 0x109];
    int f188;
    char pad18c[0x1a0 - 0x18c];
    int f1a0;
    int f1a4;
    int f1a8;
    int f1ac;
    unsigned int f1b0;
    int f1b4;
    float f1b8;
    char pad1bc[4];
    float f1c0;
    char pad1c4[4];
    int f1c8;
    int f1cc;
    float f1d0;
    int f1d4;
    char pad1d8[0x1e0 - 0x1d8];
    float f1e0;
} Self_8254B250;

extern Settings_8254B250 lbl_8327FB00;
extern void *lbl_8327F874;
extern char lbl_82196288[];
extern float lbl_821CA45C[];
extern float lbl_82192730[];
extern void fn_8254CEB8(Self_8254B250 *self);
extern void fn_8254D770(Self_8254B250 *self);
extern int fn_825200A8(char *name, char *other);
extern void *fn_8251F720(char *name, int arg);
extern void fn_8254E670(Self_8254B250 *self, int a, int b, float f1, float f2, float f3, float f4);
extern void AudioVariant_FromId_8254B250(Variant_8254B250 *self, unsigned int id);
extern Variant_8254B250 *fn_82864988(Variant_8254B250 *self, char *source);
extern void fn_82864898(Variant_8254B250 *self);
extern void *fn_82536CC8(void);
extern void *fn_822A8D30(void *bank, Variant_8254B250 *variant);
extern void fn_822A8A50(void *entry, Variant_8254B250 *variant);

void fn_8254B250(Self_8254B250 *self)
{
    Manager_8254B250 *manager;
    Player_8254B250 *player;
    Source_8254B250 *source;
    void *track;
    float one;
    float zero;
    float rest;
    Variant_8254B250 variant;
    Variant_8254B250 other;
    Variant_8254B250 *otherPtr;
    void *bank;
    void *entry;

    manager = self->owner->manager;
    if (manager == 0)
        return;
    source = manager->source;
    if (source != 0)
        player = source->vtbl->GetPlayer(source);
    else
        player = 0;
    track = player->info->track;
    self->track = track;
    if (track == 0)
        return;
    fn_8254CEB8(self);
    fn_8254D770(self);
    if (fn_825200A8(lbl_8327FB00.name, lbl_82196288) == 0)
        self->ff4 = fn_8251F720(lbl_8327FB00.name, 0);
    self->fe0 = 0;
    self->fec = 0;
    self->f188 = 0;
    zero = 0.0f;
    one = lbl_821CA45C[1];
    fn_8254E670(self, 0, 0, one, zero, zero, zero);
    rest = lbl_82192730[1];
    if (self->track != 0) {
        self->f1d0 = rest;
        self->f1d4 = 0;
        self->f1e0 = one;
        self->f1cc = 0;
    }
    self->f1a0 = 0;
    self->f1a4 = 0;
    self->f1a8 = -1;
    AudioVariant_FromId_8254B250(&variant, self->owner->soundId);
    if (lbl_8327F874 == 0)
        lbl_8327F874 = fn_82536CC8();
    bank = lbl_8327F874;
    otherPtr = fn_82864988(&other, lbl_8327FB00.variant);
    entry = fn_822A8D30(bank, &variant);
    if (entry != 0)
        fn_822A8A50(entry, otherPtr);
    fn_82864898(&other);
    self->f1ac = lbl_8327FB00.f70;
    self->f1b0 = 0;
    if (lbl_8327FB00.f74 != 0)
        self->f1b0 = lbl_8327FB00.f74;
    self->f1b8 = lbl_8327FB00.f9c;
    self->f1b4 = 0;
    self->f1c8 = 0;
    self->f1c0 = zero;
    self->f108 = 0;
    self->f1d0 = rest;
    self->f1d4 = 0;
    self->f1e0 = one;
    self->f1cc = 0;
    self->ff0 = 0;
    fn_82864898(&variant);
}
