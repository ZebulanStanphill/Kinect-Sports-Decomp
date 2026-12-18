#include "game/String_8268C510.h"

struct Stream_826CDAB8;
extern "C" void fn_826E7800(Stream_826CDAB8 *stream, int size);

struct Stream_826CDAB8 {
    char pad[0x15];
    unsigned char unusedBits;
    char pad16[0x2c - 0x16];
    int position;
    int bufferSize;
    int filePosition;
    unsigned char hasData;
    unsigned char *buffer;

    __forceinline unsigned short ReadU16()
    {
        if (bufferSize - position < 2) {
            fn_826E7800(this, 2);
        }
        unsigned char *p = buffer + position;
        unsigned short value = (unsigned short)(p[1] << 8 | p[0]);
        position += 2;
        return value;
    }

    int Tell() const
    {
        return filePosition - bufferSize + position;
    }
};

struct TagInfo_826CDAB8 {
    int type;
    int offset;
    int length;
    int position;
};

struct TagHeader_826CDAB8 {
    unsigned int type : 16;
    unsigned int id : 16;
};

struct Sprite_826CDAB8 {
    char pad[0x18];
    int frameCount;
    int loadedFrames;
    char frames[4];
    int frameCapacity;
};

struct Movie_826CDAB8 {
    char pad[0x24];
    String_8268C510 url;
};

struct FrameList_826CDAB8 {
    unsigned int count;
    unsigned int pad[2];
};

struct Loader_826CDAB8;
typedef void (*TagLoader_826CDAB8)(Loader_826CDAB8 *loader, TagInfo_826CDAB8 *tag);

struct Loader_826CDAB8 {
    char pad[0x20];
    Movie_826CDAB8 *movie;
    char pad24[4];
    Stream_826CDAB8 stream;
    char pad68[0x2e8 - 0x28 - sizeof(Stream_826CDAB8)];
    int state;
    Sprite_826CDAB8 *sprite;
    char pad2f0[4];
    FrameList_826CDAB8 lists[2];
    unsigned int pending;
    char pad310[4];
    Stream_826CDAB8 *altStream;

    Stream_826CDAB8 *GetStream()
    {
        return altStream != 0 ? altStream : &stream;
    }

    bool HasPending()
    {
        return lists[state].count > 0 || (state == 0 && pending > 0);
    }
};

extern "C" {
int fn_826E7408(Stream_826CDAB8 *stream);
void fn_826E7800(Stream_826CDAB8 *stream, int size);
int fn_826E8858(Stream_826CDAB8 *stream, TagInfo_826CDAB8 *tag);
void fn_826E7BA8(Stream_826CDAB8 *stream);
void fn_826C8C70(Stream_826CDAB8 *stream, const char *format, ...);
void fn_82684A58(Stream_826CDAB8 *stream, const char *format, ...);
void fn_826CD260(void *frames, int count);
void fn_826C8EB8(Loader_826CDAB8 *loader, const String_8268C510 &url, TagInfo_826CDAB8 *tag, int sprite);
void fn_826F4EC0(Loader_826CDAB8 *loader);
unsigned char fn_82683D70(int type, TagLoader_826CDAB8 *loader);
}

static __forceinline void CheckExtraFrame(Sprite_826CDAB8 *sprite, Stream_826CDAB8 *stream,
                                          TagHeader_826CDAB8 *tag)
{
    if (sprite->loadedFrames == sprite->frameCapacity) {
        fn_826CD260(sprite->frames, sprite->frameCapacity + 1);
        fn_82684A58(stream, "An extra frame is found for sprite id = %d, framecnt = %d, actual frames = %d\n",
                    (unsigned short)tag->id, sprite->frameCount, sprite->loadedFrames + 1);
    }
}

extern "C" void fn_826CDAB8(Sprite_826CDAB8 *sprite, Loader_826CDAB8 *loader, TagHeader_826CDAB8 *tag)
{
    Stream_826CDAB8 *stream = loader->GetStream();
    int end = fn_826E7408(stream);
    loader->sprite = sprite;
    loader->state = 1;
    stream->unusedBits = 0;
    sprite->frameCount = stream->ReadU16();
    if (sprite->frameCount < 1) {
        sprite->frameCount = 1;
    }
    fn_826CD260(sprite->frames, sprite->frameCount);
    fn_826C8C70(stream, "  frames = %d\n", sprite->frameCount);
    sprite->loadedFrames = 0;
    while ((unsigned int)stream->Tell() < (unsigned int)end) {
        TagInfo_826CDAB8 info;
        int type = fn_826E8858(stream, &info);
        TagLoader_826CDAB8 load = 0;
        {
            String_8268C510 url(loader->movie->url.Data()->text);
            fn_826C8EB8(loader, url, &info, 1);
        }
        if (type == 1) {
            CheckExtraFrame(sprite, stream, tag);
            fn_826F4EC0(loader);
            fn_826C8C70(stream, "  ShowFrame (sprite, char id = %d)\n", tag->id);
            sprite->loadedFrames++;
        } else if (fn_82683D70(type, &load)) {
            load(loader, &info);
        } else {
            fn_826C8C70(stream, "*** no tag loader for type %d\n", type);
        }
        fn_826E7BA8(stream);
    }
    if (loader->HasPending()) {
        CheckExtraFrame(sprite, stream, tag);
        fn_826F4EC0(loader);
    }
    loader->state = 0;
    loader->sprite = 0;
    fn_826C8C70(stream, "  -- sprite END, char id = %d --\n", tag->id);
}
