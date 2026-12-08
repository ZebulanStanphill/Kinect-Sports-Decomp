// Creates the stream object for the next free slot of the source, registers it in the slot table
// under the source's format id and the slot's tag, and hands it to an existing entry when the key is
// already present.

struct Guid_82E3EEB0 {
    unsigned int data[4];
};

struct Key_82E3E5A8 {
    Guid_82E3EEB0 id;   // 0x00
    unsigned short tag; // 0x10
    unsigned short pad12;
};

class HashTable_82E3E5A8 {
public:
    long Insert(const Key_82E3E5A8 *key, const int *value);
};

class Stream_82E3EEB0 {
public:
    virtual void Destroy(int flags);
};

class Entry_82E3EEB0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual long Attach(Stream_82E3EEB0 *stream);
};

struct Position_82E3EEB0 {
    unsigned int bucket;
    unsigned int index;
};

struct Source_82E3EEB0 {
    char pad0[0x44];
    unsigned int flags;       // 0x44
    char pad48[0xc];
    int format;               // 0x54
    char pad58[0x10];
    unsigned int state;       // 0x68
    char pad6c[0xc];
    char slots[0x40];         // 0x78
    unsigned int slotCount;   // 0xb8
    unsigned short nextSlot;  // 0xbc
    char padbe[0xee];
    HashTable_82E3E5A8 table; // 0x1ac
};

extern "C" {
extern const Guid_82E3EEB0 lbl_8202E618;
int fn_82E3C5F8(void *slots, unsigned int index, unsigned short **out);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
Stream_82E3EEB0 *fn_82E6F550(void *memory, void *owner, unsigned short tag, void *context, void *callback,
                             int format, unsigned int shared);
int fn_82E3BF28(HashTable_82E3E5A8 *table, const Key_82E3E5A8 *key, Entry_82E3EEB0 **value,
                Position_82E3EEB0 *position);
}

extern "C" long fn_82E3EEB0(Source_82E3EEB0 *self, void *owner, void *context, void *callback)
{
    long hr;
    unsigned short index;
    unsigned short tag;
    void *memory;
    void *entry;
    Entry_82E3EEB0 *existing;
    Stream_82E3EEB0 *stream;
    Position_82E3EEB0 position;
    Key_82E3E5A8 key;

    if (owner == 0 || context == 0) {
        return 0x80004003;
    }
    index = self->nextSlot;
    if (index >= self->slotCount) {
        hr = 0;
    } else {
        self->nextSlot = index + 1;
        fn_82E3C5F8(self->slots, index, (unsigned short **)&entry);
        tag = *(unsigned short *)entry;
        key.id = lbl_8202E618;
        key.tag = tag;
        memory = fn_82E50BE8(0x70, 0, 0, 0, 0);
        if (memory != 0) {
            stream = fn_82E6F550(memory, owner, tag, context, callback, self->format, self->flags & 4);
        } else {
            stream = 0;
        }
        entry = stream;
        if (stream == 0) {
            hr = 0x8007000e;
        } else {
            existing = 0;
            if (fn_82E3BF28(&self->table, &key, &existing, &position) != 0) {
                hr = existing->Attach(stream);
                if (hr >= 0) {
                    stream = 0;
                    self->state |= 1;
                }
                if (stream != 0) {
                    stream->Destroy(1);
                }
            } else {
                hr = self->table.Insert(&key, (const int *)&entry);
                if (hr >= 0) {
                    stream = 0;
                    self->state |= 1;
                }
                if (stream != 0) {
                    stream->Destroy(1);
                }
            }
        }
    }
    return hr;
}
