#include <string.h>

typedef struct Channel_827FE768 Channel_827FE768;

extern void fn_828182C0(void *table, const char *name, void *context, Channel_827FE768 **result);
extern void fn_82817C98(Channel_827FE768 *channel, unsigned int *value);

typedef struct Tables_827FE768 {
    char pad0[0x38];
    void *defaultTable;
    void *blendShapes;
    void *textureAnimations;
    void *customChannels;
} Tables_827FE768;

typedef struct Object_827FE768 {
    Tables_827FE768 *tables;
} Object_827FE768;

unsigned char fn_827FE768(Object_827FE768 *self, const char *name, unsigned int *value)
{
    Channel_827FE768 *channel;

    if (strstr(name, "BLENDSHAPE_") == name) {
        fn_828182C0(self->tables->blendShapes, name + 11, 0, &channel);
    }
    if (strstr(name, "TEXANIM_") == name) {
        fn_828182C0(self->tables->textureAnimations, name + 8, 0, &channel);
    }
    if (strstr(name, "CUSTOMCHANNEL_") == name) {
        fn_828182C0(self->tables->customChannels, name + 14, 0, &channel);
    } else {
        fn_828182C0(self->tables->defaultTable, name, 0, &channel);
    }
    if (channel != 0) {
        fn_82817C98(channel, value);
        return 1;
    }
    return 0;
}
