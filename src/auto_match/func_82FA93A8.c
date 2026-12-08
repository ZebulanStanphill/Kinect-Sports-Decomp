typedef struct Target_82FA93A8 Target_82FA93A8;
typedef struct Source_82FA93A8 Source_82FA93A8;

typedef struct TargetVt_82FA93A8 {
    void *slots[3];
    void *(*resolve)(Target_82FA93A8 *self, int a, Source_82FA93A8 **source, int *out);
} TargetVt_82FA93A8;

struct Target_82FA93A8 {
    TargetVt_82FA93A8 *vt;
    int pad4[2];
    int value;
    unsigned char resolved;
};

typedef struct SourceVt_82FA93A8 {
    void *(*get)(Source_82FA93A8 *self, int *out);
} SourceVt_82FA93A8;

struct Source_82FA93A8 {
    SourceVt_82FA93A8 *vt;
};

typedef struct Obj_82FA93A8 {
    int pad0;
    Target_82FA93A8 *target;
} Obj_82FA93A8;

void *fn_82FA93A8(Obj_82FA93A8 *self, int a, Source_82FA93A8 **source, int *out)
{
    if (self->target != 0) {
        if (self->target->resolved != 0) {
            Target_82FA93A8 *target = self->target;
            *out = target->value;
            return target;
        }
        return self->target->vt->resolve(self->target, a, source, out);
    }
    return (*source)->vt->get(*source, out);
}
