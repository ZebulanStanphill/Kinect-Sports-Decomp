#include <string.h>
// Creates the stream object for the next free slot of the source, registers it in the slot table
// under the source's format id and the slot's tag, and hands it to an existing entry when the key is
// already present.

struct Key_82E3E5A8 {
    unsigned int id;      /* 0x0 */
    unsigned int data[3]; /* 0x4 */
    unsigned short tag;   /* 0x10 */
    unsigned short pad12;
};

struct Node_82E3E5A8;

class HashTable_82E3E5A8
{
  public:
    long Insert(const Key_82E3E5A8 *key, const int *value);

  private:
    Node_82E3E5A8 **buckets; /* 0x0 */
    unsigned int bucketBits; /* 0x4 */
    int count;               /* 0x8 */
    int padc;
    char pool[0x10]; /* 0x10 */
};

class Stream_82E3EEB0
{
  public:
    virtual void Destroy(int flags);
};

class Entry_82E3EEB0
{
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
    Node_82E3E5A8 *found;
    Node_82E3E5A8 *previous;
};

struct Source_82E3EEB0 {
    char pad0[0x44];
    unsigned int flags; // 0x44
    char pad48[0xc];
    int format; // 0x54
    char pad58[0x10];
    unsigned int state; // 0x68
    char pad6c[0xc];
    char slots[0x40];        // 0x78
    unsigned int slotCount;  // 0xb8
    unsigned short nextSlot; // 0xbc
    char padbe[0xee];
    HashTable_82E3E5A8 table; // 0x1ac
};

extern "C" {
extern const unsigned int lbl_8202E618[4];
int fn_82E3C5F8(void *slots, unsigned int index, unsigned short **out);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
Stream_82E3EEB0 *fn_82E6F550(void *memory, void *owner, unsigned short tag, void *context, void *callback,
                             int format, unsigned int shared);
int fn_82E3BF28(HashTable_82E3E5A8 *table, const Key_82E3E5A8 *key, int *value, Position_82E3EEB0 *position);
}

extern "C" long fn_82E3EEB0(Source_82E3EEB0 *self, void *owner, void *context, void *callback)
{
    long hr;
    unsigned int count;
    unsigned int index;
    unsigned short tag;
    void *memory;
    int existing;
    int stream;
    Position_82E3EEB0 position;
    Key_82E3E5A8 key;
    HashTable_82E3E5A8 *table;

    if (owner == 0 || context == 0) {
        return 0x80004003;
    }
    count = self->slotCount;
    if (self->nextSlot >= count) {
        hr = 0;
    } else {
        unsigned short *slotPtr;
        index = self->nextSlot;
        self->nextSlot = (unsigned short)(index + 1);
        fn_82E3C5F8(self->slots, index, &slotPtr);
        tag = *slotPtr;
        memcpy(&key, lbl_8202E618, sizeof(lbl_8202E618));
        key.tag = tag;
        memory = fn_82E50BE8(0x70, 0, 0, 0, 0);
        if (memory != 0) {
            stream = (int)fn_82E6F550(memory, owner, tag, context, callback, self->format, self->flags & 4);
        } else {
            stream = 0;
        }
        if ((Stream_82E3EEB0 *)stream == 0) {
            hr = 0x8007000e;
        } else {
            table = &self->table;
            if (fn_82E3BF28(table, &key, &(existing = 0), &position) != 0) {
                hr = ((Entry_82E3EEB0 *)existing)->Attach((Stream_82E3EEB0 *)stream);
                if (hr >= 0) {
                    stream = 0;
                    self->state |= 1;
                }
                if ((Stream_82E3EEB0 *)stream != 0) {
                    ((Stream_82E3EEB0 *)stream)->Destroy(1);
                }
            } else {
                hr = table->Insert(&key, &stream);
                if (hr >= 0) {
                    stream = 0;
                    self->state |= 1;
                }
                if ((Stream_82E3EEB0 *)stream != 0) {
                    ((Stream_82E3EEB0 *)stream)->Destroy(1);
                }
            }
        }
    }
    return hr;
}
