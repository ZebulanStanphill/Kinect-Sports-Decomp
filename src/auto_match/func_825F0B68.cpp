// Loads a texture into a slot: releases the slot's previous texture and its shared pixel data
// (reference counted by name in the pool), copies the 0x34-byte header, gets the pixel data for
// the slot's name from the pool (copying it in when it is new), and creates the texture.

typedef struct String_825F0B68 {
    char data[0x1c];
} String_825F0B68;

typedef struct Header_825F0B68 {
    char data[0x34];
} Header_825F0B68;

typedef struct Entry_825F0B68 {
    char pad00[0x28];
    void *pixels;   // 0x28
    int references; // 0x2c
} Entry_825F0B68;

typedef struct Loader_825F0B68 {
    char pad00[0x1c];
    void **names; // 0x1c
    char pad20[0x90];
    Header_825F0B68 **headers; // 0xb0
    unsigned int heap;         // 0xb4
    void **textures;           // 0xb8
    char padbc[4];
    void *pool; // 0xc0
} Loader_825F0B68;

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);
extern "C" void *XMemSet(void *dst, int value, unsigned int size);
extern "C" void fn_82522ED8(void *texture);
extern "C" void *fn_82522D98(unsigned int size);
extern "C" const char *fn_8240D930(void *name);
extern "C" String_825F0B68 *fn_82230110(String_825F0B68 *self, const char *text);
extern "C" void fn_82230300(String_825F0B68 *self, int release, unsigned int size);
extern "C" Entry_825F0B68 **fn_8258E3A8(Entry_825F0B68 **out, void *pool, String_825F0B68 *name);
extern "C" void fn_8258DF98(Entry_825F0B68 **out, void *pool, Entry_825F0B68 *entry);
extern "C" void *fn_8258DE50(void *pool, String_825F0B68 *name, unsigned int size, unsigned int heap,
                             unsigned char *existed);
extern "C" void fn_8265C990(void *memory, unsigned int heap);
extern "C" void fn_8265CA20(void *memory);
extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" void fn_82A93F08(Header_825F0B68 *header, void *pixels, void *base);
extern "C" void fn_82838740(void *texture, Header_825F0B68 *header);

extern "C" int fn_825F0B68(Loader_825F0B68 *self, const char *data, unsigned int size, int slot)
{
    String_825F0B68 name;
    unsigned int heap;
    unsigned int pixelSize;
    unsigned char existed;
    void *pixels;
    void *nameId;

    if (data == 0 || size == 0) {
        return 0;
    }
    if (self->textures[slot] != 0) {
        String_825F0B68 *key;
        void *pool;

        fn_82522ED8(self->textures[slot]);
        heap = self->heap;
        key = fn_82230110(&name, fn_8240D930(self->names[slot]));
        pool = self->pool;
        Entry_825F0B68 *found;
        {
            Entry_825F0B68 *entry;
            fn_8258E3A8(&entry, pool, key);
            found = entry;
        }
        if (--found->references == 0) {
            void *p = found->pixels;
            fn_8265C990(p, heap);
            found->pixels = 0;
            {
                Entry_825F0B68 *erased;
                fn_8258DF98(&erased, pool, found);
            }
        }
        fn_82230300(key, 1, 0);
    }
    if (self->headers[slot] != 0) {
        fn_8265CA20(self->headers[slot]);
        self->headers[slot] = 0;
    }
    self->headers[slot] = (Header_825F0B68 *)fn_8265C9E0(sizeof(Header_825F0B68));
    pixelSize = size - sizeof(Header_825F0B68);
    memcpy(self->headers[slot], data, sizeof(Header_825F0B68));
    nameId = self->names[slot];
    heap = self->heap;
    existed = 0;
    pixels = fn_8258DE50(self->pool, fn_82230110(&name, fn_8240D930(nameId)), pixelSize, heap, &existed);
    if (pixels == 0) {
        fn_8265CA20(self->headers[slot]);
        self->headers[slot] = 0;
        return 0;
    }
    if (!existed) {
        memcpy(pixels, data + sizeof(Header_825F0B68), pixelSize);
    }
    fn_82A93F08(self->headers[slot], pixels, pixels);
    self->textures[slot] = fn_82522D98(0x3c);
    XMemSet(self->textures[slot], 0, 0x3c);
    fn_82838740(self->textures[slot], self->headers[slot]);
    return 1;
}
