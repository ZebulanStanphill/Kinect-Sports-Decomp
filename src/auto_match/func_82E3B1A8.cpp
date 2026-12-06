#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E3B1A8 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Source_82E3B1A8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual long GetType(Guid_82E3B1A8 *type);
};

struct Reader_82E3B1A8 {
    virtual ~Reader_82E3B1A8();
    virtual long SetCount(unsigned int count);
    virtual long GetCount(unsigned int *count);
};

struct Owner_82E3B1A8 {
    char pad_00[0x44];
    unsigned int flags; /* 0x44 */
    char pad_48[0x1c];
    void *context; /* 0x64 */
};

extern "C" const Guid_82E3B1A8 lbl_8202E618;
extern "C" const Guid_82E3B1A8 lbl_82154AD8;
extern "C" const Guid_82E3B1A8 lbl_82154AE8;
extern "C" const Guid_82E3B1A8 lbl_82154AF8;

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" Reader_82E3B1A8 *fn_82E6FEB8(void *memory, Source_82E3B1A8 *source, void *a, void *b, void *c,
                                        void *context, unsigned int flags);
extern "C" Reader_82E3B1A8 *fn_82E700E0(void *memory, Source_82E3B1A8 *source, void *a, void *b, void *c,
                                        void *context, unsigned int flags);
extern "C" Reader_82E3B1A8 *fn_82E70378(void *memory, Source_82E3B1A8 *source, void *a, void *b, void *c,
                                        void *context, unsigned int flags);

extern "C" long fn_82E3B1A8(Owner_82E3B1A8 *self, Source_82E3B1A8 *source, void *a, unsigned int maxCount,
                            void *b, void *c, Reader_82E3B1A8 **out)
{
    Guid_82E3B1A8 type;
    unsigned int count;
    void *memory;
    long hr;

    if (source == 0 || b == 0 || out == 0)
        return 0x80004003;
    *out = 0;
    type = lbl_8202E618;
    hr = source->GetType(&type);
    if (hr < 0)
        goto done;
    if (memcmp(&lbl_82154AD8, &type, sizeof(type)) == 0) {
        memory = fn_82E50BE8(0x70, 0, 0, 0, 0);
        *out = memory ? fn_82E6FEB8(memory, source, a, b, c, self->context, self->flags & 4) : 0;
    } else if (memcmp(&lbl_82154AE8, &type, sizeof(type)) == 0) {
        memory = fn_82E50BE8(0x88, 0, 0, 0, 0);
        *out = memory ? fn_82E700E0(memory, source, a, b, c, self->context, self->flags & 4) : 0;
    } else if (memcmp(&lbl_82154AF8, &type, sizeof(type)) == 0) {
        memory = fn_82E50BE8(0x70, 0, 0, 0, 0);
        *out = memory ? fn_82E70378(memory, source, a, b, c, self->context, self->flags & 4) : 0;
    } else {
        hr = 0x80004001;
        goto done;
    }
    if (*out == 0) {
        hr = 0x8007000e;
        goto done;
    }
    count = 0;
    hr = (*out)->GetCount(&count);
    if (hr < 0)
        goto done;
    if (maxCount < count) {
        hr = (*out)->SetCount(count);
        if (hr < 0)
            goto done;
    }
done:
    if (hr < 0) {
        delete *out;
        *out = 0;
    }
    return hr;
}
