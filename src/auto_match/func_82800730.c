#include <string.h>

typedef struct Channel_82800730 Channel_82800730;

extern void fn_828182C0(void *table, const char *name, void *context, Channel_82800730 **result);
extern void fn_82817C98(Channel_82800730 *channel, unsigned int *value);

typedef struct Tables_82800730 {
    char pad0[0x20];
    void *defaultTable;
    void *blendShapes;
    void *textureAnimations;
} Tables_82800730;

typedef struct Object_82800730 {
    char pad0[4];
    Tables_82800730 *tables;
} Object_82800730;

unsigned char fn_82800730(Object_82800730 *self, const char *name, unsigned int *value)
{
    Channel_82800730 *channel;

    if (strstr(name, "BLENDSHAPE_") == name) {
        fn_828182C0(self->tables->blendShapes, name + 11, 0, &channel);
    } else if (strstr(name, "TEXANIM_") == name) {
        fn_828182C0(self->tables->textureAnimations, name + 8, 0, &channel);
    } else {
        fn_828182C0(self->tables->defaultTable, name, 0, &channel);
    }
    if (channel != 0) {
        fn_82817C98(channel, value);
        return 1;
    }
    return 0;
}
