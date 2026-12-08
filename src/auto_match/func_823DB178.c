typedef struct Name_823DB178 {
    int words[2];
} Name_823DB178;

typedef struct Indicator_823DB178 {
    int id;
    float scale;
    float alpha;
} Indicator_823DB178;

typedef struct Pass_823DB178 {
    int owner;
    unsigned char pad4[0x30 - 4];
    int state;
    unsigned char pad34[0x40 - 0x34];
    float x;
    float y;
    float z;
    int target;
    int receiver;
    void *arrow;
    unsigned char pad58[0x80 - 0x58];
    int hidden;
    unsigned char pad84[0x90 - 0x84];
    float arrowX;
    float arrowY;
    float arrowZ;
    int nextTarget;
    int nextReceiver;
    void *shadow;
    unsigned char padA8[0xb0 - 0xa8];
    Indicator_823DB178 down;
    Indicator_823DB178 left;
    Indicator_823DB178 right;
    int count;
    int padD8;
    float timer;
    int pending;
} Pass_823DB178;

extern const float lbl_82191EA0[];
extern const float lbl_821CA45C[2];

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8227D7E8(void *memory);
extern void fn_8227D908(void *arrow, int visible);
extern void fn_82520158(const char *text, Name_823DB178 *name, int flags);
extern int fn_8251F720(Name_823DB178 *name, int flags);

Pass_823DB178 *fn_823DB178(Pass_823DB178 *self, int owner)
{
    Name_823DB178 name;
    void *memory;
    float scale;
    float alpha;

    self->owner = owner;
    self->target = 0;
    self->receiver = 0;
    self->nextTarget = 0;
    self->nextReceiver = 0;
    self->timer = 0.0f;
    self->x = 0.0f;
    self->count = 0;
    self->y = 0.0f;
    self->pending = 0;
    self->z = 0.0f;
    self->state = 0;
    memory = fn_8265C9E0(0x50);
    self->arrow = memory != 0 ? fn_8227D7E8(memory) : 0;
    fn_8227D908(self->arrow, 1);
    self->arrowX = 0.0f;
    self->arrowY = 0.0f;
    self->hidden = 0;
    self->arrowZ = 0.0f;
    memory = fn_8265C9E0(0x50);
    self->shadow = memory != 0 ? fn_8227D7E8(memory) : 0;
    fn_8227D908(self->shadow, 0);
    fn_82520158("fx2DIndicatorFootballPassIndicatorDown", &name, 0);
    self->down.id = fn_8251F720(&name, 0);
    scale = lbl_82191EA0[0x44];
    alpha = lbl_821CA45C[1];
    self->down.scale = scale;
    self->down.alpha = alpha;
    fn_82520158("fx2DIndicatorFootballPassIndicatorLeft", &name, 0);
    self->left.id = fn_8251F720(&name, 0);
    self->left.alpha = scale;
    self->left.scale = alpha;
    fn_82520158("fx2DIndicatorFootballPassIndicatorRight", &name, 0);
    self->right.id = fn_8251F720(&name, 0);
    self->right.alpha = scale;
    self->right.scale = alpha;
    return self;
}
