struct Source {
    char pad00[8];
    int file;
    char pad0c[8];
    unsigned int streaming : 1;
    unsigned int prefetch : 1;
    unsigned int flags : 30;
    void *data;
    unsigned short id;
};

struct Settings {
    char pad00[0x6c];
    Source *source;
    char pad70[0x64];
    unsigned short format;
    char padD6[5];
    unsigned char flags;
    float priority;
    char padE0[0x58];
    void *block;
    unsigned int available;
};

struct StreamSettings {
    float scale;
    unsigned int start, end, reserved;
    signed char priority;
    unsigned char padding[3];
    unsigned int extra;
};

struct FileSettings {
    unsigned int device, id, size;
    void *data;
    unsigned char streaming;
    unsigned char options[3];
};

class Stream
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Start();
    virtual void Slot8();
    virtual void Slot9();
    virtual int Seek(__int64, int, __int64 *);
};

class Manager
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Open(int, FileSettings *, StreamSettings *, int, Stream **, int);
};

class Reader
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual int Configure(unsigned short);
    int pad04;
    Settings *settings;
    char pad0c[0x1c];
    Stream *stream;
    unsigned int length, offset;
    void *block;
    void *data;
    unsigned int available;
    unsigned char atEnd, pending;
    unsigned char pad42[2];
    unsigned int position;
    char pad48[12];
    unsigned int skip;
    unsigned char loops;
};

extern "C" Manager *lbl_83265044;
extern "C" int fn_8304DF58(Reader *);
extern "C" int fn_8304E098(Reader *);

extern "C" int fn_8304E470(Reader *reader)
{
    if (!reader->pending) {
        Settings *settings = reader->settings;
        Source *source = settings->source;
        if (!source->data && source->file == -1)
            return 2;
        unsigned short format = settings->format;
        StreamSettings params;
        params.reserved = 0;
        params.start = 0;
        params.end = 0;
        params.scale = 1.0f;
        params.priority = (signed char)settings->priority;
        bool buffered = false;
        if ((bool)settings->source->prefetch && !(settings->flags & 0x80)) {
            reader->block = settings->block;
            reader->available = settings->available;
            buffered = reader->block && reader->available;
        }
        FileSettings file;
        file.device = 0;
        file.id = source->id;
        file.size = 0;
        file.data = 0;
        file.streaming = source->streaming;
        for (int i = 0; i < 3; ++i)
            file.options[i] = 0;
        int result = lbl_83265044->Open(source->file, &file, &params, 0, &reader->stream, 0);
        if (result != 1)
            return result;
        if (buffered) {
            result = reader->Configure(format);
            if (result != 1)
                return result;
            __int64 available = reader->available;
            __int64 position;
            if (reader->stream->Seek(available, 0, &position) != 1)
                return 2;
            reader->skip = reader->offset;
            fn_8304DF58(reader);
            if (!reader->loops) {
                reader->position = (unsigned int)position;
                reader->skip = available - reader->position;
            }
            reader->stream->Start();
            return 1;
        }
        reader->pending = 1;
        reader->stream->Start();
    }
    return fn_8304E098(reader);
}
