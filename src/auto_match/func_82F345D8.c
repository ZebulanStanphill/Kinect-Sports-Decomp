typedef struct Object_82F345D8 Object_82F345D8;

typedef struct Format_82F345D8 {
    unsigned int words[4];
} Format_82F345D8;

typedef struct Vt_82F345D8 {
    char pad[8];
    unsigned int (*release)(Object_82F345D8 *);
    char pad2[0x78];
    int (*getFormat)(Object_82F345D8 *, Format_82F345D8 *);
} Vt_82F345D8;

struct Object_82F345D8 {
    Vt_82F345D8 *vt;
};

typedef struct Source_82F345D8 {
    char pad[4];
    Object_82F345D8 *object;
    unsigned int count;
    Object_82F345D8 **objects;
} Source_82F345D8;

extern const Format_82F345D8 lbl_8202E618;
extern const Format_82F345D8 lbl_821537C8;
extern int fn_82E2D118(Object_82F345D8 *, Object_82F345D8 **);
extern int memcmp(const void *, const void *, unsigned int);

int fn_82F345D8(Source_82F345D8 *self, Format_82F345D8 *format)
{
    Object_82F345D8 *target = 0;
    Object_82F345D8 *source;
    int result;

    if (format == 0) {
        result = 0x80004003;
        goto finish;
    }
    if (self->object == 0) {
        if (self->count > 0) {
            result = self->objects[0]->vt->getFormat(self->objects[0], format);
            if (memcmp(&lbl_821537C8, format, sizeof(*format)) != 0) {
                goto done;
            }
            source = self->objects[0];
        } else {
            result = 0xc00d36b6;
            goto done;
        }
    } else {
        *format = lbl_8202E618;
        result = self->object->vt->getFormat(self->object, format);
        if (memcmp(&lbl_821537C8, format, sizeof(*format)) != 0) {
            goto done;
        }
        source = self->object;
    }
    result = fn_82E2D118(source, &target);
    if (result >= 0) {
        result = target->vt->getFormat(target, format);
    }

done:
    if (target != 0) {
        target->vt->release(target);
    }
finish:
    return result;
}
