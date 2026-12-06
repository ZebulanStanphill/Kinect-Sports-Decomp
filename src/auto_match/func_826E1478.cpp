/* Loads a DefineScale9Grid tag: reads the character id and the grid rectangle and sets the grid on the
   character (a sprite or a button) once the rectangle is valid. */
struct Rect_826E1478 {
    float left;
    float top;
    float right;
    float bottom;
};

struct Stream_826E1478 {
    char pad00[0x15];
    unsigned char unusedBits;
    char pad16[0x2c - 0x16];
    int pos;
    int dataSize;
    char pad34[0x3c - 0x34];
    unsigned char *data;
};

struct Character_826E1478;

struct CharacterVtbl_826E1478 {
    void *slot0;
    void *slot1;
    unsigned int (*GetType)(Character_826E1478 *self);
};

struct Character_826E1478 {
    CharacterVtbl_826E1478 *vt;
};

struct ResourceId_826E1478 {
    unsigned int id;
};

extern "C" void fn_82687270(Character_826E1478 *resource);

struct ResourceHandle_826E1478 {
    int type;
    Character_826E1478 *resource;

    ResourceHandle_826E1478() : type(0), resource(0)
    {
    }

    ~ResourceHandle_826E1478()
    {
        if (type == 0 && resource != 0)
            fn_82687270(resource);
    }

    Character_826E1478 *GetResource()
    {
        return type == 0 ? resource : 0;
    }
};

struct Loader_826E1478 {
    char pad00[0x14];
    int log;
    char pad18[0x20 - 0x18];
    void *library;
    char pad24[0x28 - 0x24];
    Stream_826E1478 stream;
    char pad[0x314 - 0x28 - sizeof(Stream_826E1478)];
    Stream_826E1478 *altStream;
};

extern "C" void fn_826E7800(Stream_826E1478 *stream, int count);
extern "C" void fn_826E8FF0(Stream_826E1478 *stream, Rect_826E1478 *rect);
extern "C" unsigned int fn_826E7438(Stream_826E1478 *stream);
extern "C" void fn_826A9280(int *log, const char *format, ...);
extern "C" void fn_826DFAA8(int *log, const char *format, ...);
extern "C" int fn_826DC448(void *library, ResourceHandle_826E1478 *handle, ResourceId_826E1478 *id);
extern "C" void fn_826DF728(Character_826E1478 *sprite, Rect_826E1478 *rect);
extern "C" void fn_826DF7B8(Character_826E1478 *button, Rect_826E1478 *rect);

static __forceinline unsigned short ReadU16_826E1478(Stream_826E1478 *stream)
{
    unsigned short value;

    stream->unusedBits = 0;
    if (stream->dataSize - stream->pos < 2)
        fn_826E7800(stream, 2);
    value = (unsigned short)(stream->data[stream->pos] | (stream->data[stream->pos + 1] << 8));
    stream->pos += 2;
    return value;
}

extern "C" void fn_826E1478(Loader_826E1478 *loader)
{
    Stream_826E1478 *stream = loader->altStream;
    Rect_826E1478 rect;
    unsigned int id;

    if (stream == 0)
        stream = &loader->stream;
    rect.left = 0.0f;
    rect.top = 0.0f;
    rect.right = 0.0f;
    rect.bottom = 0.0f;
    id = ReadU16_826E1478(stream);
    fn_826E8FF0(stream, &rect);
    if (fn_826E7438(stream) & 0xff) {
        fn_826A9280(&loader->log, "Scale9GridLoader, id=%d, x=%d, y=%d, w=%d, h=%d\n", id, (int)rect.left,
                    (int)rect.top, (int)rect.right, (int)rect.bottom);
    }
    if (!(rect.left < rect.right)) {
        fn_826DFAA8(&loader->log, "Scale9Grid has negative width %f\n", (rect.right - rect.left) * 0.05f);
        return;
    }
    if (!(rect.top < rect.bottom)) {
        fn_826DFAA8(&loader->log, "Scale9Grid has negative height %f\n", (rect.bottom - rect.top) * 0.05f);
        return;
    }
    {
        ResourceId_826E1478 key;
        ResourceHandle_826E1478 handle;
        key.id = id;
        if (fn_826DC448(loader->library, &handle, &key) & 0xff) {
            Character_826E1478 *character = handle.GetResource();
            if (character != 0) {
                if ((character->vt->GetType(character) & 0xff00) == 0x8400)
                    fn_826DF728(character, &rect);
                else if ((character->vt->GetType(character) & 0xff00) == 0x8100)
                    fn_826DF7B8(character, &rect);
            }
        }
    }
}
