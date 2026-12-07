/* Loads a CSMTextSettings tag: reads the text field id, the flag type, the grid fit mode and the
   thickness and sharpness, and marks the text character (static or edit text) as using them. */
struct Stream_82725AD8 {
    char pad00[0x15];
    unsigned char unusedBits;
    char pad16[0x2c - 0x16];
    int pos;
    int dataSize;
    char pad34[0x3c - 0x34];
    unsigned char *data;
};

struct Character_82725AD8;

struct CharacterVtbl_82725AD8 {
    void *slot0;
    void *slot1;
    unsigned int (*GetType)(Character_82725AD8 *self);
};

struct Character_82725AD8 {
    CharacterVtbl_82725AD8 *vt;
    char pad04[0x44 - 0x4];
    unsigned char editTextFlags;
    char pad45[0x50 - 0x45];
    unsigned short staticTextFlags;
};

struct ResourceId_82725AD8 {
    unsigned int id;
};

extern "C" void fn_82687270(Character_82725AD8 *resource);

struct ResourceHandle_82725AD8 {
    int type;
    Character_82725AD8 *resource;

    ResourceHandle_82725AD8() : type(0), resource(0)
    {
    }

    ~ResourceHandle_82725AD8()
    {
        if (type == 0 && resource != 0)
            fn_82687270(resource);
    }

    Character_82725AD8 *GetResource()
    {
        return type == 0 ? resource : 0;
    }
};

struct Loader_82725AD8 {
    char pad00[0x14];
    int log;
    char pad18[0x20 - 0x18];
    void *library;
    char pad24[0x28 - 0x24];
    Stream_82725AD8 stream;
    char pad[0x314 - 0x28 - sizeof(Stream_82725AD8)];
    Stream_82725AD8 *altStream;
};

extern "C" {
extern const char *lbl_8201101C[];
unsigned short fn_826A6A38(Loader_82725AD8 *loader);
unsigned int fn_826E8488(Stream_82725AD8 *stream, int bitCount);
void fn_826E7800(Stream_82725AD8 *stream, int count);
unsigned int fn_826E7438(Stream_82725AD8 *stream);
void fn_826A9280(int *log, const char *format, ...);
int fn_826DC448(void *library, ResourceHandle_82725AD8 *handle, ResourceId_82725AD8 *id);
}

static __forceinline float ReadFloat_82725AD8(Stream_82725AD8 *stream)
{
    unsigned char *bytes;
    unsigned int value;

    stream->unusedBits = 0;
    if (stream->dataSize - stream->pos < 4)
        fn_826E7800(stream, 4);
    bytes = stream->data + stream->pos;
    value = bytes[0] | (bytes[1] << 8) | (bytes[2] << 16) | (bytes[3] << 24);
    stream->pos += 4;
    return *(float *)&value;
}

extern "C" void fn_82725AD8(Loader_82725AD8 *loader)
{
    unsigned short id = fn_826A6A38(loader);
    Stream_82725AD8 *stream = loader->altStream;

    if (stream == 0)
        stream = &loader->stream;
    unsigned int flagType = fn_826E8488(stream, 2);
    unsigned int gridFit = fn_826E8488(stream, 3);
    float thickness = ReadFloat_82725AD8(stream);
    float sharpness = ReadFloat_82725AD8(stream);

    if (fn_826E7438(stream) & 0xff) {
        fn_826A9280(&loader->log, "CSMTextSettings, id = %d\n", id);
        fn_826A9280(&loader->log, "  FlagType = %s, GridFit = %s\n", flagType == 0 ? "System" : "Internal",
                    lbl_8201101C[gridFit]);
        fn_826A9280(&loader->log, "  Thinkness = %f, Sharpnesss = %f\n", thickness, sharpness);
    }
    {
        ResourceId_82725AD8 key;
        ResourceHandle_82725AD8 handle;

        key.id = id;
        if (fn_826DC448(loader->library, &handle, &key) & 0xff) {
            Character_82725AD8 *character = handle.GetResource();
            if (character != 0) {
                if ((character->vt->GetType(character) & 0xff00) == 0x8300)
                    character->staticTextFlags |= 0x400;
                else if ((character->vt->GetType(character) & 0xff00) == 0x8200)
                    character->editTextFlags |= 1;
            }
        }
    }
}
