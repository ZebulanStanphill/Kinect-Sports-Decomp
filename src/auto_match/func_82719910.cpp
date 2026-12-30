struct ButtonRecord_82719910 {
    void *f00; /* 0x00 */
    char pad04[0x3c];
    unsigned short depth; /* 0x40 */
    char pad42[0x0a];     /* 0x4c total */

    ButtonRecord_82719910();
    ~ButtonRecord_82719910();
};

struct ButtonRecordArray_82719910 {
    ButtonRecord_82719910 *data; /* 0x00 */
    unsigned int size;           /* 0x04 */
    unsigned int cap;            /* 0x08 */
};

struct ButtonAction_82719910 {
    char data[0x10];
};

struct ButtonActionArray_82719910 {
    ButtonAction_82719910 *data; /* 0x00 */
    unsigned int size;           /* 0x04 */
    unsigned int cap;            /* 0x08 */

    ButtonAction_82719910 &Back()
    {
        return data[size - 1];
    }
};

struct Stream_82719910 {
    char pad00[0x2c];
    int filePos; /* 0x2c */
    int bufPos;  /* 0x30 */
    int curPos;  /* 0x34 */

    int Tell() const
    {
        return (curPos - bufPos) + filePos;
    }
};

struct SoundReader_82719910 {
    virtual void vf00();
    virtual void *Read(void *loader); /* 0x04 */
};

struct AudioLib_82719910 {
    virtual void vf00();
    virtual void vf04();
    virtual SoundReader_82719910 *GetReader(); /* 0x08 */
};

struct LoadStates_82719910 {
    char pad00[0x34];
    AudioLib_82719910 *audio; /* 0x34 */
};

struct Loader_82719910 {
    char pad00[0x10];
    LoadStates_82719910 *states;   /* 0x10 */
    char logBase[0x14];            /* 0x14 */
    Stream_82719910 defaultStream; /* 0x28 */
    char pad60[0x314 - 0x60];
    Stream_82719910 *altStream; /* 0x314 */

    Stream_82719910 *GetStream()
    {
        return altStream == 0 ? &defaultStream : altStream;
    }
};

struct ButtonDef_82719910 {
    char pad00[0x10];
    void *sound;        /* 0x10 */
    unsigned char menu; /* 0x14 */
    char pad15[0x03];
    ButtonRecordArray_82719910 records; /* 0x18 */
    ButtonActionArray_82719910 actions; /* 0x24 */
};

extern "C" {
void fn_827155B8(ButtonRecord_82719910 *rec);
void fn_8267C498(void *obj);
unsigned char fn_82715918(ButtonRecord_82719910 *rec, Loader_82719910 *loader, int tagType);
void fn_827166A0(ButtonRecordArray_82719910 *arr, unsigned int idx, ButtonRecord_82719910 *rec);
void fn_827197F8(ButtonActionArray_82719910 *arr, unsigned int newSize);
int fn_826E7408(Stream_82719910 *stream);
void fn_82716570(ButtonAction_82719910 *action, Stream_82719910 *stream, int tagType, int size);
void fn_82715378(Loader_82719910 *loader);
void fn_82715898(void *logBase, const char *fmt, ...);
unsigned char fn_826DF4E8(Loader_82719910 *loader);
unsigned short fn_826A6A38(Loader_82719910 *loader);
void fn_826E7B08(Stream_82719910 *stream, int pos);
}

inline ButtonRecord_82719910::ButtonRecord_82719910()
{
    fn_827155B8(this);
}

inline ButtonRecord_82719910::~ButtonRecord_82719910()
{
    if (f00 != 0) {
        fn_8267C498(f00);
    }
}

extern "C" void fn_82719910(ButtonDef_82719910 *self, Loader_82719910 *loader, int tagType)
{
    if (tagType == 7) {
        for (;;) {
            ButtonRecord_82719910 rec;
            if (fn_82715918(&rec, loader, 7) == 0) {
                break;
            }
            unsigned int i;
            for (i = 0; i < self->records.size; i++) {
                if (self->records.data[i].depth > rec.depth) {
                    break;
                }
            }
            fn_827166A0(&self->records, i, &rec);
        }
        fn_827197F8(&self->actions, self->actions.size + 1);
        int tagEnd = fn_826E7408(loader->GetStream());
        fn_82716570(&self->actions.Back(), loader->GetStream(), 7, tagEnd - loader->GetStream()->Tell());
    } else if (tagType == 0x11) {
        AudioLib_82719910 *audio = loader->states->audio;
        if (audio != 0) {
            self->sound = audio->GetReader()->Read(loader);
        } else {
            fn_82715378(loader);
            fn_82715898(loader->logBase,
                        "GFxButtonCharacterDef::Read: Audio library is not set. Skipping sound "
                        "definitions.");
        }
    } else if (tagType == 0x22) {
        self->menu = (fn_826DF4E8(loader) != 0);
        int actionOffset = fn_826A6A38(loader);
        int nextActionPos = loader->GetStream()->Tell() + actionOffset - 2;
        for (;;) {
            ButtonRecord_82719910 rec;
            if (fn_82715918(&rec, loader, 0x22) == 0) {
                break;
            }
            unsigned int i;
            for (i = 0; i < self->records.size; i++) {
                if (self->records.data[i].depth > rec.depth) {
                    break;
                }
            }
            fn_827166A0(&self->records, i, &rec);
        }
        if (actionOffset > 0) {
            fn_826E7B08(loader->GetStream(), nextActionPos);
            for (;;) {
                unsigned int nextOff = fn_826A6A38(loader);
                int nextPos = loader->GetStream()->Tell() + nextOff - 2;
                fn_827197F8(&self->actions, self->actions.size + 1);
                int actionLen;
                if (nextOff != 0) {
                    actionLen = nextOff - 2;
                } else {
                    int tagEnd = fn_826E7408(loader->GetStream());
                    actionLen = tagEnd - loader->GetStream()->Tell();
                }
                fn_82716570(&self->actions.Back(), loader->GetStream(), 0x22, actionLen);
                if (nextOff == 0 || loader->GetStream()->Tell() >= fn_826E7408(loader->GetStream())) {
                    break;
                }
                fn_826E7B08(loader->GetStream(), nextPos);
            }
        }
    }
}
