typedef struct Obj_82EE13B8 Obj_82EE13B8;

typedef struct {
    char pad[0x44];
    int (*open)(Obj_82EE13B8 *o, int a, unsigned int size);
} ObjVt_82EE13B8;

struct Obj_82EE13B8 {
    ObjVt_82EE13B8 *vt;
};

typedef struct {
    int f00;
    int id;
    unsigned short hasName;
    short pad;
    const unsigned short *name;
    unsigned int size;
    void *data;
} Desc_82EE13B8;

static __forceinline int LengthWorker(const unsigned short *p, unsigned int max, unsigned int *length)
{
    int hr = 0;
    unsigned int start = max;

    while (max != 0 && *p != 0) {
        p++;
        max--;
    }
    if (max == 0) {
        hr = 0x80070057;
    }
    if (length != 0) {
        if (hr >= 0) {
            *length = start - max;
        } else {
            *length = 0;
        }
    }
    return hr;
}

static __forceinline int Length(const unsigned short *p, unsigned int max, unsigned int *length)
{
    int hr;

    if (p == 0 || max > 0x7fffffff) {
        hr = 0x80070057;
    } else {
        hr = LengthWorker(p, max, length);
    }
    if (hr < 0 && length != 0) {
        *length = 0;
    }
    return hr;
}

int fn_82EE13B8(Obj_82EE13B8 *o, Desc_82EE13B8 *d)
{
    int hr;
    if (d == 0) {
        return 0x80070057;
    }
    hr = o->vt->open(o, d->id, d->size);
    if (hr < 0) {
        return hr;
    }
    if (d->hasName != 0) {
        if (d->name == 0) {
            return 0x80004005;
        }
        if (Length(d->name, 0x400, 0) < 0) {
            return 0x80004005;
        }
    }
    if (d->size > 0 && d->data == 0) {
        return 0x80004005;
    }
    return 0;
}
