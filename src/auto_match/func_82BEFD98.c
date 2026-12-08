typedef struct State_82BEFD98 State_82BEFD98;
typedef struct Source_82BEFD98 Source_82BEFD98;
typedef struct Asset_82BEFD98 Asset_82BEFD98;

typedef struct SourceVt_82BEFD98 {
    void *slot00;
    unsigned int (*getValue)(Source_82BEFD98 *self);
} SourceVt_82BEFD98;

struct Source_82BEFD98 {
    const SourceVt_82BEFD98 *vt;
};

struct Asset_82BEFD98 {
    char pad00[0x2c];

    struct {
        char pad00[8];
        unsigned int source;
    } data;
};

typedef struct StateVt_82BEFD98 {
    void *pad00[7];
    int (*getId)(State_82BEFD98 *self);
} StateVt_82BEFD98;

struct State_82BEFD98 {
    const StateVt_82BEFD98 *vt;
    char pad04[0xc];
    int status;
    const char *name;
    void *assets;
    char pad1c[0x10];
    void *first;
    Asset_82BEFD98 *asset;
    char pad34[8];
    void *last;
    char pad40[2];
    unsigned char active;
};

extern const char lbl_82196582[1];
extern unsigned int fn_82BE1A10(void);
extern int fn_82BE1FC0(int system, unsigned short mode);
extern unsigned int fn_82BE5240(State_82BEFD98 *self, unsigned int code, const char *format, ...);
extern Asset_82BEFD98 *fn_82BEA420(void *assets, unsigned int id);
extern int fn_82BEF330(State_82BEFD98 *self, int flag);
extern int fn_82BEF948(int self, int value);
extern int fn_82BF1AE0(Asset_82BEFD98 *asset);

unsigned int fn_82BEFD98(State_82BEFD98 *self)
{
    int status;
    if (fn_82BE1FC0(fn_82BE1A10(), 2) != 0) {
        fn_82BEF330(self, 1);
        status = 2;
    } else {
        int id = self->vt->getId(self);
        Source_82BEFD98 *source;
        unsigned int value;

        self->active = 1;
        if (id == 0) {
            fn_82BEF330(self, 1);
            self->status = 2;
            return fn_82BE5240(self, 0x193, lbl_82196582);
        }
        if (self->first == 0 && self->last == 0)
            fn_82BEF330(self, 1);
        if (self->assets != 0)
            self->asset = fn_82BEA420(self->assets, id);
        if (self->asset == 0) {
            const char *name = self->name;
            self->status = 2;
            return fn_82BE5240(self, 0x193, "No Assets with ID: %d for Mao: %s", id, name);
        }
        source = (unsigned int)self->asset->data.source;
        if (source != 0) {
            Source_82BEFD98 *object = (Source_82BEFD98 *)source;
            value = object->vt->getValue(object);
        } else {
            value = 0;
        }
        if (fn_82BEF948((int)self, value) == 0) {
            status = 0x12;
        } else {
            fn_82BF1AE0(self->asset);
            status = 0x11;
        }
    }
    self->status = status;
    return 0;
}
