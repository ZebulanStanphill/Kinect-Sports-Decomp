#include "havok/hkTransform.h"

struct Data_82573060 {
    char pad00[0xc];
    int type; /* 0x0c */
    char pad10[0x10];
    hkVector4 points[3]; /* 0x20 */
};

struct Query_82573060 {
    char bytes[0x200];
};

struct Lookup_82573060 {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual Data_82573060 *Get(unsigned int key, Query_82573060 *query);
};

struct Resolver_82573060 {
    char pad00[0x10];
    Lookup_82573060 lookup;
};

struct Source_82573060 {
    char pad00[0xc];
    int type; /* 0x0c */
    char pad10[0x24];
    Resolver_82573060 *resolver; /* 0x34 */
};

struct Object_82573060 {
    char pad00[8];
    void *motion; /* 0x08 */
    char pad0c[4];
    Source_82573060 *source; /* 0x10 */
    char pad14[0xcc];
    char transformData[4]; /* 0xe0 */
};

struct Cache_82573060 {
    Object_82573060 *owner;
    unsigned int key;
    char pad08[8];
    hkTransform transform;
    hkVector4 points[3];
};

extern "C" {
extern Cache_82573060 lbl_83296D90;
double fn_82D80A40(int motion);
void fn_82D93168(void *data, double time, hkTransform *transform);
void *XMemCpy(void *destination, const void *source, unsigned int size);
}

extern "C" int fn_82573060(Object_82573060 *self, unsigned int key, hkVector4 *out)
{
    Cache_82573060 *cache = &lbl_83296D90;
    Source_82573060 *source;

    if (cache->owner != self) {
        hkTransform transform;
        fn_82D93168(self->transformData, fn_82D80A40((int)self->motion), &transform);
        cache->owner = self;
        cache->transform = transform;
    }
    if (cache->key != -1 && cache->key == key) {
        XMemCpy(out, cache->points, sizeof(cache->points));
        return 1;
    }
    if (key != -1 && (source = self->source)->type == 10) {
        Query_82573060 query;
        Data_82573060 *data = source->resolver->lookup.Get(key, &query);

        if (data->type == 3) {
            hkVector4 *point = out;
            int count = 3;

            out[0] = data->points[0];
            out[1] = data->points[1];
            out[2] = data->points[2];
            do {
                hkVector4 source;
                hkVector4 transformed;

                source = *point;
                transformed.setTransformedPos(cache->transform, source);
                *point = transformed;
                ++point;
            } while (--count != 0);
            cache->key = key;
            XMemCpy(cache->points, out, sizeof(cache->points));
            return 1;
        }
    }
    return 0;
}
