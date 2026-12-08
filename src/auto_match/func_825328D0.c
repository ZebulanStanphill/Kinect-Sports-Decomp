#include <string.h>

typedef struct Lookup_825328D0 {
    void *table;
    int flags;
    char context[24];
    void *last;
} Lookup_825328D0;

typedef struct Object_825328D0 {
    char pad[0x180];
    Lookup_825328D0 lookup;
} Object_825328D0;

extern void *fn_8255FCD0(void *, const char *, void *);
extern void fn_825A2520(char *, int, int);
extern int fn_82F66368(char *, unsigned int, const char *, unsigned int);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[];

typedef union RandomBits_825328D0 {
    unsigned int bits;
    float value;
} RandomBits_825328D0;

static float RandomUnit_825328D0(void)
{
    RandomBits_825328D0 unit;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    unit.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return unit.value;
}

void *fn_825328D0(Object_825328D0 *self, const char *name)
{
    Lookup_825328D0 *lookup = &self->lookup;
    const char *marker;
    char buffer[64];
    char *suffix;
    int available;
    int count;
    float range;
    float unit;
    void *entry;

    if (lookup->table == 0 || name == 0) {
        return 0;
    }
    marker = strchr(name, '?');
    if (marker == 0) {
        return fn_8255FCD0(lookup->table, name, lookup->context);
    }

    {
        unsigned int length = (unsigned int)(marker - name);
        int status = fn_82F66368(buffer, sizeof(buffer), name, length);
        if (length >= sizeof(buffer)) {
            return 0;
        }
        suffix = buffer + length;
        available = sizeof(buffer) - length;
        *suffix = '\0';
        if (status != 0) {
            buffer[sizeof(buffer) - 1] = '\0';
        }
    }

    *suffix = '\0';
    fn_825A2520(suffix, available, 1);
    entry = fn_8255FCD0(lookup->table, buffer, lookup->context);
    count = 0;
    if (entry == 0) {
        return 0;
    }
    do {
        *suffix = '\0';
        ++count;
        fn_825A2520(suffix, available, count + 1);
        entry = fn_8255FCD0(lookup->table, buffer, lookup->context);
    } while (entry != 0);
    if (count == 0) {
        return 0;
    }

    range = (float)count;
    unit = lbl_821CA45C[1];
    do {
        int index = (int)((RandomUnit_825328D0() - unit) * range) + 1;
        *suffix = '\0';
        fn_825A2520(suffix, available, index);
        entry = fn_8255FCD0(lookup->table, buffer, lookup->context);
    } while (entry == lookup->last && count != 1);
    lookup->last = entry;
    return entry;
}
