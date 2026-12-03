typedef struct Unknown_82E6F550 Unknown_82E6F550;

typedef struct UnknownVtbl_82E6F550 {
    long (*QueryInterface)(Unknown_82E6F550 *self, const void *iid, void **out);
    unsigned long (*AddRef)(Unknown_82E6F550 *self);
    unsigned long (*Release)(Unknown_82E6F550 *self);
} UnknownVtbl_82E6F550;

struct Unknown_82E6F550 {
    UnknownVtbl_82E6F550 *vt;
};

typedef struct Guid_82E6F550 {
    unsigned int words[4];
} Guid_82E6F550;

typedef struct Object_82E6F550 {
    const void *vt;
    unsigned char base[0x54];
    Unknown_82E6F550 *source; /* 0x58 */
    unsigned int value;       /* 0x5c */
    unsigned short flags;     /* 0x60 */
    __int64 position;         /* 0x68 */
} Object_82E6F550;

extern Object_82E6F550 *fn_82E6EDA0(Object_82E6F550 *self, unsigned short type, const Guid_82E6F550 *major,
                                    const Guid_82E6F550 *minor, Unknown_82E6F550 *owner, __int64 time,
                                    unsigned int extra);
extern const Guid_82E6F550 lbl_8202E618;
extern const Guid_82E6F550 lbl_82154AC8;
extern const char lbl_8215EDBC[];

Object_82E6F550 *fn_82E6F550(Object_82E6F550 *self, Unknown_82E6F550 *source, unsigned short type,
                             Unknown_82E6F550 *owner, __int64 time, unsigned int value, unsigned int extra)
{
    fn_82E6EDA0(self, type, &lbl_8202E618, &lbl_82154AC8, owner, time, extra);
    self->source = source;
    self->value = value;
    self->flags = 0;
    self->vt = lbl_8215EDBC;
    self->position = 0;
    if (source != 0) {
        source->vt->AddRef(source);
    }
    return self;
}
