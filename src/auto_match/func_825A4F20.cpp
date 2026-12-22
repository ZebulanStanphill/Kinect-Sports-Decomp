#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkMemoryStreamReader.h"

struct Record_825A4F20 {
    unsigned int data;
    int size;
    int param8;
    int padC;
    int param10;
    int pad14;
    int f18;
    int f1c;
    int f20;
};

struct Slot_825A4F20 {
    unsigned char pad0;
    unsigned char f1;
    unsigned short f2;
    int f4;
    unsigned short f8;
    unsigned short fa;
    int fc;
    char pad10[8];
    int f18;
    char pad1c[0x24];
    int f40;
};

struct Sub_825A4F20 {
    char pad[0xb4];
    Slot_825A4F20 *slots;
    int count;
};

struct Resource_825A4F20 {
    char pad[0x34];
    Sub_825A4F20 *sub;
};

struct Loader_825A4F20 {
    char pad[8];
    Resource_825A4F20 *resource;
    int state;
    int pad10;
    int reference;
};

extern "C" {
int *fn_825A2410(int *p);
Record_825A4F20 *fn_825A4ED0(void);
unsigned char *fn_82CEBB58(void *a, void *b);
void fn_82E10A30(hkPackfileReader *reader, unsigned int version);
extern unsigned int lbl_8323FDE4;
}

extern "C" void fn_825A4F20(Loader_825A4F20 *self)
{
    Record_825A4F20 *record = fn_825A4ED0();
    if (record != 0) {
        hkBinaryPackfileReader reader;
        unsigned int dataPtr = record->data;
        if (dataPtr != 0) {
            int size = record->size;
            int param8 = record->param8;
            int param10 = record->param10;
            self->state = 3;
            hkMemoryStreamReader stream(reinterpret_cast<const void *>(dataPtr), size,
                                        hkMemoryStreamReader::MEMORY_INPLACE);
            char result[4];
            if (*fn_82CEBB58(result, &stream) != 0 && reader.loadEntireFile(&stream) == HK_SUCCESS) {
                fn_82E10A30(&reader, lbl_8323FDE4);
                Resource_825A4F20 *res =
                    static_cast<Resource_825A4F20 *>(reader.getContents(reader.getContentsClassName()));
                if (res->sub->count > 0) {
                    Slot_825A4F20 *slot = res->sub->slots;
                    int value;
                    slot->f18 = param10;
                    slot->f40 = param8;
                    if (record->f1c != 0) {
                        slot->fa = static_cast<unsigned short>(record->f20);
                        slot->fc = record->f1c;
                        value = record->f18;
                        slot->f8 = 1;
                        slot->f2 = 0xc;
                    } else {
                        value = 0;
                        slot->fa = 1;
                        slot->fc = 0;
                        slot->f8 = 0;
                        slot->f2 = 0;
                    }
                    slot->f1 = 1;
                    {
                        int *dst = &slot->f4;
                        *dst = value;
                    }
                }
                hkPackfileData *data = reader.getPackfileData();
                data->addReference();
                data->addReference();
                *fn_825A2410(&self->reference) = reinterpret_cast<int>(data);
                self->resource = res;
            }
        }
    }
}
