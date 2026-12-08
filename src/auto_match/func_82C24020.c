#include <string.h>

typedef struct Reader_82C24020 Reader_82C24020;
typedef struct State_82C24020 State_82C24020;
typedef struct Context_82C24020 Context_82C24020;

struct Reader_82C24020 {
    void *unused[3];
    int (*begin)(Reader_82C24020 *, unsigned int);
    void *reserved;
    int (*skip)(Reader_82C24020 *, unsigned int);
};

typedef struct Record_82C24020 {
    unsigned short count;
    unsigned short reserved;
    unsigned short (*entries)[2];
} Record_82C24020;

typedef struct Output_82C24020 {
    char reserved[0x6c];
    Record_82C24020 *record;
} Output_82C24020;

struct State_82C24020 {
    Reader_82C24020 *reader;
    Output_82C24020 *output;
    unsigned __int64 position;
    char reserved[0xd0];
    void *allocator;
};

struct Context_82C24020 {
    char reserved[0x1c];
    State_82C24020 *state;
};

extern int fn_82C10AD0(void *allocator, unsigned int tag, unsigned int size, void *out);
extern int fn_82C1E938(Context_82C24020 *self, unsigned short *value, unsigned int *bits,
                       unsigned int *consumed, unsigned int *available);

int fn_82C24020(Context_82C24020 *self, unsigned int length)
{
    unsigned short count = 0;
    Record_82C24020 *record = 0;
    unsigned int consumed = 0;
    unsigned int remaining = length - 24;
    unsigned int available = remaining;
    unsigned int bits = 0;
    unsigned int used;
    unsigned int entryCount;
    int hr;
    State_82C24020 *state = self->state;

    hr = state->reader->begin(state->reader, remaining);
    if (hr < 0) {
        goto done;
    }
    if (remaining < 2) {
        return (int)0x8050000c;
    }
    hr = fn_82C1E938(self, &count, &bits, &consumed, &available);
    if (hr < 0) {
        goto done;
    }
    used = 2;
    hr = fn_82C10AD0(state->allocator, 11, sizeof(*record), &record);
    if (hr < 0) {
        goto done;
    }
    entryCount = count;
    memset(record, 0, sizeof(*record));
    state->output->record = record;
    record->count = (unsigned short)entryCount;
    if (entryCount != 0) {
        unsigned int bytes = entryCount * sizeof(*record->entries);
        unsigned short (*entries)[2];
        unsigned short i;
        unsigned int limit = entryCount;
        unsigned int required = 6;

        hr = fn_82C10AD0(state->allocator, 11, bytes, &record->entries);
        if (hr < 0) {
            goto done;
        }
        memset(record->entries, 0, bytes);
        entries = record->entries;
        for (i = 0; i < limit; ++i, required += 4) {
            unsigned short *pair;

            if (required > remaining) {
                return (int)0x8050000c;
            }
            pair = entries[i];
            hr = fn_82C1E938(self, &pair[0], &bits, &consumed, &available);
            if (hr < 0) {
                return hr;
            }
            hr = fn_82C1E938(self, &pair[1], &bits, &consumed, &available);
            if (hr < 0) {
                return hr;
            }
            used += 4;
        }
    }

    remaining = remaining - consumed - used;
    if (remaining != 0) {
        hr = state->reader->skip(state->reader, remaining);
        if (hr >= 0) {
            state->position += remaining;
        }
    }
done:
    return hr;
}
