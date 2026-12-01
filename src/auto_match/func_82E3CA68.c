#include <string.h>

typedef struct Key_82E3BF28 {
    unsigned int w0;
    unsigned char pad4[0xc];
    unsigned short h10;
    unsigned short pad12;
} Key_82E3BF28;

typedef struct Node_82E3BF28 Node_82E3BF28;

typedef struct Table_82E3BF28 {
    Node_82E3BF28 **buckets;
    unsigned int size;
} Table_82E3BF28;

typedef struct Pos_82E3BF28 {
    Node_82E3BF28 *found;
    Node_82E3BF28 *prev;
} Pos_82E3BF28;

typedef struct Stream_82E3CA68 Stream_82E3CA68;

typedef struct StreamMethods_82E3CA68 {
    void (*reserved[2])(void);
    int (*getDuration)(Stream_82E3CA68 *self, unsigned int *duration);
} StreamMethods_82E3CA68;

struct Stream_82E3CA68 {
    StreamMethods_82E3CA68 *methods;
};

typedef struct Data_82E3CA68 {
    Key_82E3BF28 key;
    char pad14[0x44];
    unsigned int duration;
} Data_82E3CA68;

typedef struct Source_82E3CA68 {
    char pad00[8];
    char lock[0x1a4];
    Table_82E3BF28 streams;
} Source_82E3CA68;

extern int fn_82E3BF28(Table_82E3BF28 *table, Key_82E3BF28 *key, int *value, Pos_82E3BF28 *pos);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern const unsigned char lbl_8202E618[16];

int fn_82E3CA68(Source_82E3CA68 *self, Key_82E3BF28 *key, int *found, Data_82E3CA68 *data, unsigned int *size)
{
    unsigned int duration;
    int value;
    Pos_82E3BF28 position;
    Stream_82E3CA68 *stream;
    void *lock = self->lock;
    int result;
    int status;

    fn_82E50CB8(lock);
    if (!key || !found || !size) {
        fn_82E50F10(lock);
        return (int)0x80070057;
    }
    if (*size > 0 && !data) {
        result = (int)0x80070057;
        fn_82E50F10(lock);
        return result;
    }
    *found = 0;
    value = 0;
    if (!fn_82E3BF28(&self->streams, key, &value, &position)) {
        *found = 0;
        result = 0;
        *size = 0;
        fn_82E50F10(lock);
        return result;
    }
    *found = 1;
    if (*size < sizeof(*data)) {
        *size = sizeof(*data);
        result = (int)0xc00d36b1;
        fn_82E50F10(lock);
        return result;
    }

    memset(data, 0, *size);
    *size = sizeof(*data);
    data->key = *key;
    duration = 0;
    stream = (Stream_82E3CA68 *)value;
    status = stream->methods->getDuration(stream, &duration);
    if (status < 0) {
        result = status;
        fn_82E50F10(lock);
        return result;
    }
    if (!memcmp(lbl_8202E618, key, sizeof(lbl_8202E618)))
        duration *= 10000;
    data->duration = duration;
    fn_82E50F10(lock);
    return 0;
}
