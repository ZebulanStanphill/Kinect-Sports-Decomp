#include "xdk/vectorintrinsics.h"
#include <math.h>
#include <string.h>

typedef struct Session_8258D680 Session_8258D680;

typedef union TextStorage_824E3B28 {
    char inlineText[16];
    const char *heapText;
} TextStorage_824E3B28;

typedef struct Text_824E3B28 {
    TextStorage_824E3B28 storage;
    unsigned int length;
    unsigned int capacity;
} Text_824E3B28;

typedef struct Resource_824E3B28 {
    int pad00;
    void *buffer; /* 0x04 */
    int size;     /* 0x08 */
} Resource_824E3B28;

typedef struct Resources_824E3B28 {
    char pad00[0x10];
    Resource_824E3B28 resource;
} Resources_824E3B28;

typedef struct Owner_824E3B28 {
    char pad00[0x30c];
    int state; /* 0x30c */
    char pad310[0xa40];
    Text_824E3B28 *text;           /* 0xd50 */
    Resources_824E3B28 *resources; /* 0xd54 */
} Owner_824E3B28;

typedef struct Client_824E3B28 {
    char pad00[0x0c];
    int references;
} Client_824E3B28;

typedef struct Bounds_824E3B28 {
    float minimum[2];
    float maximum[2];
} Bounds_824E3B28;

typedef struct S_8249B450 {
    char pad00[8];
    int state;
    char pad0c[0x1c];
    float elapsed;
    char pad2c[0x44];
    int active;
    char pad74[0x78];
    Bounds_824E3B28 *bounds;
} S_8249B450;

typedef struct Cache_824E3B28 {
    char pad00[0x5c];
    unsigned int id;
    char pad60[0x10];
    int active;
} Cache_824E3B28;

extern void *fn_8258C000(void);
extern void fn_8258D680(Session_8258D680 *);
extern void fn_8251E0B8(int *, int);
extern void fn_8234FC08(int);
extern void fn_8265CA20(void *);
extern void *fn_82275128(void);
extern void fn_82274768(int);
extern Client_824E3B28 *fn_824E3740(void);
extern void fn_82F4EC18(void);
extern void *fn_8249ABC0(void);
extern void fn_8249BDC0(int, int);
extern void fn_8249B450(S_8249B450 *);
extern int fn_82F4E760(float, float, unsigned int);
extern Cache_824E3B28 *fn_8225C590(void);
extern void fn_82512A48(unsigned int);

static __forceinline void ReleaseResource(Resource_824E3B28 *resource)
{
    void *buffer = resource->buffer;
    if (buffer != 0) {
        fn_8234FC08((int)buffer);
        fn_8265CA20(buffer);
        resource->buffer = 0;
        resource->size = 0;
    }
}

void fn_824E3B28(Owner_824E3B28 *self)
{
    Text_824E3B28 *text = self->text;
    const char *name = text->storage.inlineText;
    Client_824E3B28 *client;
    S_8249B450 *settings;
    Cache_824E3B28 *cache;
    float extent;
    __vector4 axes;

    if (text->capacity >= 16) {
        name = text->storage.heapText;
    }
    if (name != 0 && strlen(name) != 0) {
        fn_8258D680(fn_8258C000());
    }
    fn_8251E0B8(&self->state, 0);
    ReleaseResource(&self->resources->resource);
    fn_82274768((int)fn_82275128());
    client = fn_824E3740();
    if (--client->references == 0) {
        fn_82F4EC18();
    }
    settings = fn_8249ABC0();
    if (settings->state > 0 && settings->state <= 3) {
        fn_8249BDC0((int)settings, 1);
    }
    fn_8249B450(settings);
    settings->elapsed = 0.0f;
    extent = fabsf((settings->bounds->minimum[1] - settings->bounds->maximum[1]) * 0.5f +
                   settings->bounds->maximum[1]);
    axes = __vmulfp(__VMXGetReg(68), __vspltw(__lvlx(&extent, 0), 0));
    fn_82F4E760(0.0f, fabsf(axes.vector4_f32[2]), 8);
    settings->active = 0;
    cache = fn_8225C590();
    if (cache->id != 0) {
        fn_82512A48(cache->id);
        cache->id = 0;
    }
    cache->active = 0;
}
