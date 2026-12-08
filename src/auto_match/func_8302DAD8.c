typedef struct Registry_8302DAD8 Registry_8302DAD8;

typedef struct RegistryVtable_8302DAD8 {
    void *reserved[3];
    unsigned int (*count)(Registry_8302DAD8 *);
    unsigned int (*keyAt)(Registry_8302DAD8 *, unsigned int);
} RegistryVtable_8302DAD8;

struct Registry_8302DAD8 {
    const RegistryVtable_8302DAD8 *vtable;
};

typedef struct Context_8302DAD8 {
    char pad00[0x88];
    Registry_8302DAD8 *registry;
    char pad8C[0x92];
    unsigned char format;
    unsigned char mode;
} Context_8302DAD8;

extern unsigned char *lbl_832642E0;
extern void *fn_82FAB9C0(void *, unsigned int);
extern int fn_8302CE08(Context_8302DAD8 *, int);
extern int fn_8302CF58(Context_8302DAD8 *, unsigned short, int);
extern unsigned char fn_8302C7A8(Context_8302DAD8 *, int, int);
extern void fn_8302D480(Context_8302DAD8 *, int, unsigned short);
extern unsigned short fn_8302CB50(Context_8302DAD8 *, int, unsigned char *, short *);
extern short fn_8302D5C8(Context_8302DAD8 *, int, unsigned char *, short *);

void *fn_8302DAD8(Context_8302DAD8 *self, int request, unsigned short *selected, unsigned int *key)
{
    unsigned int count;
    unsigned short index = 0;
    unsigned int i;
    int retry;
    int firstHandle;
    int secondHandle;
    void *result = 0;

    *selected = 0;
    *key = 0;
    count = self->registry->vtable->count(self->registry);
    if (count == 0) {
        goto done;
    }
    if (count == 1) {
        *key = self->registry->vtable->keyAt(self->registry, 0);
        result = fn_82FAB9C0(lbl_832642E0 + 4, *key);
    } else {
        i = 0;
        retry = 0;
        firstHandle = 0;
        secondHandle = 0;
        if ((self->mode & 0xe0) == 0x20) {
            firstHandle = fn_8302CE08(self, request);
            if (firstHandle == 0) {
                return 0;
            }
        } else {
            secondHandle = fn_8302CF58(self, (unsigned short)count, request);
            if (secondHandle == 0) {
                return 0;
            }
        }
        do {
            unsigned char valid = 1;
            unsigned char alreadyRetrying = (unsigned char)retry;

            if (alreadyRetrying) {
                unsigned short next = index + 1;
                index = next < count ? next : 0;
                valid = fn_8302C7A8(self, secondHandle, index);
                if (valid) {
                    fn_8302D480(self, secondHandle, index);
                }
            } else if ((self->mode & 0xe0) == 0x20) {
                index = fn_8302CB50(self, firstHandle, &valid, 0);
            } else {
                index = fn_8302D5C8(self, secondHandle, &valid, 0);
            }
            if (valid) {
                *key = self->registry->vtable->keyAt(self->registry, index);
                result = fn_82FAB9C0(lbl_832642E0 + 4, *key);
                if (result != 0) {
                    *selected = index;
                    return result;
                }
            } else if (!alreadyRetrying) {
                goto done;
            }
            if (i == 0 && (self->mode & 0xe0) == 0 && (self->format & 0xc) != 4) {
                retry = 1;
            }
            ++i;
        } while (i < count);
    }
done:
    return result;
}
