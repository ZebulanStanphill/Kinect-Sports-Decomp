#include "xdk/ucode_ssm.h"
#include "libc/string.h"
#pragma intrinsic(memcpy)

typedef struct XdkASBufferDesc {
    unsigned int words[3];
    unsigned int alignment;
    unsigned int size;
} XdkASBufferDesc;

extern void *fn_823AA458(void *);
extern void *fn_82BA02A8(void *);
extern void fn_82AB15D0(int, const char *, ...);
extern XdkASMapInfo *fn_8233D780(void *);
extern XdkASConstInfo *fn_8240B280(void *);
extern void *fn_823ABB00(void *);
extern void *fn_82B69D10(XdkASObject *, unsigned int);
extern void fn_82B69D70(XdkASObject *);
extern void *fn_82B6AEB8(void *);
extern void *fn_82B7F298(XdkASDeviceInfo *);
extern unsigned int fn_82AB8598(void *);
extern XdkASBufferDesc *fn_82AB8590(void *);
extern void *fn_82B9A4A8(void *, int, unsigned int);

#define AS_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "ssm\\abstractstate\\as_object.cpp"
#define AS_ASSERT(p, line)                                                                                   \
    if (!(p))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #p, file, line)

static __forceinline unsigned int bitBytes(unsigned int count)
{
    return ((count + 31) / 32) * sizeof(unsigned int);
}

XdkASObject *fn_82B69EC0(void *owner, unsigned int flags)
{
    void *device = fn_823AA458(owner);
    XdkASDeviceInfo *pDeviceCI = fn_82BA02A8(device);
    XdkASObjectInfo *pObjectCI = fn_82BA02A8(owner);
    XdkASMapInfo *pASMapInfo;
    XdkASConstInfo *pAsConstInfo;
    void *pStateCache;
    XdkASObject *obj;
    XdkASBufferDesc *desc;
    int i;

    const char *file = AS_FILE;
    AS_ASSERT(pDeviceCI, 0x54);
    AS_ASSERT(pObjectCI, 0x55);
    pASMapInfo = fn_8233D780(fn_823AA458(owner));
    pAsConstInfo = fn_8240B280(fn_823AA458(owner));
    pStateCache = fn_823ABB00(fn_823AA458(owner));
    AS_ASSERT(pASMapInfo, 0x5a);
    AS_ASSERT(pAsConstInfo, 0x5b);
    AS_ASSERT(pStateCache, 0x5c);

    obj = pDeviceCI->alloc(pDeviceCI->context, sizeof(*obj));
    if (obj) {
        obj->owner = owner;
        obj->flags = flags;
        memcpy(&obj->device, pDeviceCI, sizeof(obj->device));
        memcpy(&obj->object, pObjectCI, sizeof(obj->object));
        memcpy(&obj->map, pASMapInfo, sizeof(obj->map));
        memcpy(&obj->constants, pAsConstInfo, sizeof(obj->constants));

        obj->states = fn_82B69D10(obj, pASMapInfo->stateCount * sizeof(unsigned int));
        obj->dirty = fn_82B69D10(obj, bitBytes(pASMapInfo->bitCount));
        obj->vectors[0] = fn_82B69D10(obj, pAsConstInfo->count[0].vectors * 16);
        obj->vectors[1] = fn_82B69D10(obj, pAsConstInfo->count[1].vectors * 16);
        obj->dirtyConsts[0][0] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[0].vectors));
        obj->dirtyConsts[1][0] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[1].vectors));
        obj->integers[0] = fn_82B69D10(obj, pAsConstInfo->count[0].integers * 4);
        obj->integers[1] = fn_82B69D10(obj, pAsConstInfo->count[1].integers * 4);
        obj->dirtyConsts[0][1] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[0].integers));
        obj->dirtyConsts[1][1] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[1].integers));
        obj->booleans[0] = fn_82B69D10(obj, bitBytes(pAsConstInfo->count[0].booleans));
        obj->booleans[1] = fn_82B69D10(obj, bitBytes(pAsConstInfo->count[1].booleans));
        obj->dirtyConsts[0][2] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[0].booleans));
        obj->dirtyConsts[1][2] = fn_82B69D10(obj, bitBytes(pAsConstInfo->bitCount[1].booleans));

        if (obj->states && obj->dirty && obj->vectors[0] && obj->vectors[1] && obj->integers[0] &&
            obj->integers[1] && obj->booleans[0] && obj->booleans[1] && obj->dirtyConsts[0][0] &&
            obj->dirtyConsts[1][0] && obj->dirtyConsts[0][1] && obj->dirtyConsts[1][1] &&
            obj->dirtyConsts[0][2] && obj->dirtyConsts[1][2]) {
            obj->dirtyFlags |= 3;
            memset(obj->dirty, 0xff, bitBytes(pASMapInfo->bitCount));
            obj->cache = pStateCache;
            obj->cacheData = fn_82B6AEB8(pStateCache);
            obj->translationBuffers = fn_82B7F298(pDeviceCI);
            if (fn_82AB8598(device) && (obj->flags & 0x10)) {
                obj->flags &= ~0x10;
            }
            if (obj->flags & 0x10) {
                desc = fn_82AB8590(device);
                for (i = 0; i != 5; ++i) {
                    XdkASBuffer *buf = &obj->slots[i].buffer;
                    unsigned int align = desc[i].alignment;
                    unsigned int bytes = desc[i].size + align;
                    pDeviceCI->allocBuffer(pDeviceCI->context, bytes, 1, buf);
                    fn_82B9A4A8(buf->base, 0, bytes);
                    buf->alignedAddress = (void *)((align + (unsigned int)buf->address - 1) & ~(align - 1));
                    buf->aligned = (void *)((align + (unsigned int)buf->base - 1) & ~(align - 1));
                    obj->slots[i].words[0] = desc[i].words[0];
                    obj->slots[i].words[1] = desc[i].words[1];
                    obj->slots[i].words[2] = desc[i].words[2];
                }
            } else {
                desc = fn_82AB8590(device);
                for (i = 0; i != 5; ++i) {
                    obj->slots[i].words[0] = desc[i].words[0];
                    obj->slots[i].words[1] = desc[i].words[1];
                    obj->slots[i].words[2] = desc[i].words[2];
                }
            }
            return obj;
        }
        fn_82B69D70(obj);
    }
    return 0;
}
