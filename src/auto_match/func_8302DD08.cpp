struct Voice_8302DD08 {
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual unsigned int State();
    virtual unsigned int Start(unsigned int);
};

typedef struct Event_8302DD08 {
    int unused00;
    int first;
    int second;
    unsigned char kind;
    unsigned char unused0d;
    unsigned short value;
} Event_8302DD08;

typedef struct Queue_8302DD08 {
    char pad00[0x88];
    Voice_8302DD08 *voice;
    char pad8c[0x80];
    Event_8302DD08 *pending;
    char pad110[0xf];
    unsigned char flags;
} Queue_8302DD08;

typedef struct Counter_8302DD08 {
    short count;
    unsigned char flags;
} Counter_8302DD08;

extern "C" Event_8302DD08 *fn_8302C600(Queue_8302DD08 *);
extern "C" Event_8302DD08 *fn_8302C9C8(Queue_8302DD08 *, unsigned short);
extern "C" unsigned int fn_8302CB50(Queue_8302DD08 *, Event_8302DD08 *, unsigned char *, Counter_8302DD08 *);
extern "C" Event_8302DD08 *fn_8302CE08(Queue_8302DD08 *, unsigned int);
extern "C" void fn_8302D178(Queue_8302DD08 *, Event_8302DD08 *, unsigned int);
extern "C" unsigned int fn_8302D5C8(Queue_8302DD08 *, Event_8302DD08 *, unsigned char *, Counter_8302DD08 *);
extern "C" unsigned int fn_82FAB9C0(void *, unsigned int);
extern "C" unsigned char *lbl_832642E0;

extern "C" unsigned int fn_8302DD08(Queue_8302DD08 *self, unsigned int key, unsigned short *value,
                                    unsigned int *handle, Event_8302DD08 **event, Counter_8302DD08 *counter)
{
    unsigned int state;
    unsigned int id;
    unsigned int result = 0;

    *handle = 0;
    state = self->voice->State();
    if (state == 0) {
        goto done;
    }
    if (state != 1) {
        unsigned char ready = 1;
        unsigned char flags = self->flags;
        Event_8302DD08 *entry;
        Event_8302DD08 *pending;
        if ((flags & 8) == 0 && *event == 0 && (flags >> 5) == 1) {
            Event_8302DD08 *original = fn_8302CE08(self, key);
            if (original == 0) {
                return 0;
            }
            entry = fn_8302C600(self);
            if (entry == 0) {
                return 0;
            }
            entry->first = original->first;
            entry->second = original->second;
            entry->kind = original->kind;
            entry->value = original->value;
            id = fn_8302CB50(self, entry, &ready, counter);
            *event = entry;
        } else if ((flags >> 5) == 1) {
            if (*event == 0) {
                entry = fn_8302C600(self);
                *event = entry;
                if (entry == 0) {
                    return 0;
                }
                pending = self->pending;
                if (pending != 0) {
                    entry->value = pending->value;
                    pending->value = 0xffff;
                }
            }
            entry = *event;
            id = fn_8302CB50(self, entry, &ready, counter);
            if ((self->flags & 8) == 0) {
                fn_8302D178(self, entry, key);
            }
        } else {
            entry = *event;
            if (entry == 0) {
                entry = fn_8302C9C8(self, (unsigned short)state);
                if (entry == 0) {
                    return 0;
                }
                *event = entry;
            }
            id = fn_8302D5C8(self, entry, &ready, counter);
        }
        if (ready == 0) {
            goto done;
        }
        *value = (unsigned short)id;
    } else {
        if (counter->count <= 0) {
            goto done;
        }
        if ((counter->flags & 0x40) == 0) {
            --counter->count;
        }
        id = 0;
    }

    *handle = self->voice->Start(id);
    result = fn_82FAB9C0(lbl_832642E0 + 4, *handle);
done:
    return result;
}
