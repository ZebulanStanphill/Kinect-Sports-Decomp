struct Guid_82E3ECE0 {
    unsigned int words[4];
};

struct Key_82E3E5A8 {
    Guid_82E3ECE0 type;
    unsigned short tag;
    unsigned short pad12;
};

class HashTable_82E3E5A8
{
  public:
    long Insert(const Key_82E3E5A8 *, const int *);

  private:
    void **buckets;
    unsigned int bucketBits;
    int count;
    int padc;
    char pool[0x10];
};

class Source_82E3ECE0
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual long GetCount(unsigned short *count);
    virtual long GetEntry(unsigned short index, unsigned short *tag, int *type);
};

class Item_82E3ECE0
{
  public:
    virtual void Destroy(int releaseStorage);
};

struct Owner_82E3ECE0 {
    char reserved[0x44];
    unsigned int options;
    char padding48[0x1c];
    int configuration;
    unsigned int state;
    char padding6c[0x140];
    HashTable_82E3E5A8 items;
};

extern "C" {
extern const Guid_82E3ECE0 lbl_8202E618;
void *fn_82E50BE8(unsigned int, int, int, int, int);
Item_82E3ECE0 *fn_82E6FEB8(void *, void *, int, int, int, int, int);
}

extern "C" long fn_82E3ECE0(Owner_82E3ECE0 *self, Source_82E3ECE0 *source, unsigned int context, int options)
{
    if (source == 0 || context == 0) {
        return 0x80004003;
    }
    unsigned short count = 0;
    Item_82E3ECE0 *item = 0;
    long status = source->GetCount(&count);
    if (status < 0) {
        goto done;
    }
    for (unsigned short i = 0; i < count; ++i) {
        unsigned short tag = 0;
        int type = 4;
        status = source->GetEntry(i, &tag, &type);
        if (status < 0) {
            goto done;
        }
        if (type == 3) {
            Key_82E3E5A8 key;
            key.type = lbl_8202E618;
            key.tag = tag;
            void *memory = fn_82E50BE8(0x70, 0, 0, 0, 0);
            if (memory != 0) {
                item = fn_82E6FEB8(memory, source, tag, context, options, self->configuration,
                                   self->options & 4);
            } else {
                item = 0;
            }
            int value = (int)item;
            if (item == 0) {
                goto allocationFailed;
            }
            status = self->items.Insert(&key, &value);
            if (status < 0) {
                goto cleanup;
            }
            item = 0;
        } else {
            goto wrongType;
        }
    }
    goto countDone;
wrongType:
    status = 1;
    goto loaded;
allocationFailed:
    status = 0x8007000e;
countDone:
    if (status < 0) {
        goto done;
    }
loaded:
    self->state |= 2;
cleanup:
    if (item != 0) {
        item->Destroy(1);
    }
done:
    return status;
}
