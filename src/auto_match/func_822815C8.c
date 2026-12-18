typedef struct Message_822815C8 {
    char padding[0x20];
    char *names;
} Message_822815C8;

typedef struct State_822815C8 {
    char padding[0x44];
    int mode; /* 0x44 */
    char pad48[4];
    Message_822815C8 *primary; /* 0x4c */
    char pad50[4];
    Message_822815C8 *other; /* 0x54 */
    char pad58[0xc];
    Message_822815C8 *queued; /* 0x64 */
    char pad68[4];
    int queuedMode; /* 0x6c */
    char pad70[0x1c];
    void *transition; /* 0x8c */
} State_822815C8;

typedef struct Shared_822815C8 {
    void *object;
    void *rep;
} Shared_822815C8;

typedef struct Entry_822815C8 {
    unsigned int id;
    Shared_822815C8 value;
} Entry_822815C8;

typedef struct Entries_822815C8 {
    Entry_822815C8 *begin;
    Entry_822815C8 *end;
    Entry_822815C8 *capacity;
} Entries_822815C8;

typedef struct Context_822815C8 {
    char pad00[8];
    int removeOld;            /* 0x08 */
    int refresh;              /* 0x0c */
    State_822815C8 *state;    /* 0x10 */
    Entries_822815C8 entries; /* 0x14 */
    char pad20[4];            /* 0x20 */
    int *firstText;           /* 0x24 */
    int *secondText;          /* 0x28 */
    char pad2C[0x34];
    void *strings; /* 0x60 */
} Context_822815C8;

typedef unsigned short wchar_t;

extern const wchar_t lbl_820E975C;
extern void *memset(void *buffer, int value, unsigned int size);
extern void fn_822800E8(State_822815C8 *state, float dt);
extern int fn_8226FE40(unsigned int id);
extern void fn_8226D6A0(int id);
extern void fn_822315A0(void *rep);
extern Shared_822815C8 *fn_82356F98(Shared_822815C8 *destination);
extern Shared_822815C8 *fn_823F2E20(Shared_822815C8 *destination, Shared_822815C8 *source);
extern Entry_822815C8 **fn_822820E0(Entry_822815C8 **result, Entries_822815C8 *entries,
                                    Entry_822815C8 *position);
extern int fn_82528BF8(void *strings, char *name, wchar_t *out, unsigned int size, int option, int silent);
extern void fn_822A5480(int *target, unsigned int text);

static __forceinline Message_822815C8 *GetMessage(State_822815C8 *state)
{
    if (state->queuedMode != 0) {
        return state->queued;
    }
    return *(state->mode == 1 || state->mode == 0 ? &state->primary : &state->other);
}

static __forceinline int IsEmpty(Entries_822815C8 *entries)
{
    return entries->begin == entries->end;
}

static __forceinline Entry_822815C8 *Back(Entries_822815C8 *entries)
{
    return entries->end - 1;
}

static __forceinline unsigned int Size(Entries_822815C8 *entries)
{
    return entries->end - entries->begin;
}

void fn_822815C8(Context_822815C8 *self, float dt)
{
    if (self->state != 0) {
        State_822815C8 *state;
        fn_822800E8(self->state, dt);
        if (self->refresh) {
            state = self->state;
            if (state->mode != 0 && state->mode != 2 && state->transition == 0 && state->queuedMode == 0) {
                Message_822815C8 *message = GetMessage(self->state);
                if (message) {
                    wchar_t text[1024];
                    text[0] = lbl_820E975C;
                    memset(text + 1, 0, sizeof(text) - sizeof(text[0]));
                    if (self->firstText) {
                        if (self->strings) {
                            fn_82528BF8(self->strings, message->names ? message->names + 0x28 : 0, text, 1024,
                                        0, 1);
                        }
                        fn_822A5480(self->firstText, (unsigned int)text);
                    }
                    if (self->secondText) {
                        text[0] = 0;
                        if (self->strings) {
                            fn_82528BF8(self->strings, message->names ? message->names + 0x48 : 0, text, 1024,
                                        0, 1);
                        }
                        fn_822A5480(self->secondText, (unsigned int)text);
                    }
                }
                self->refresh = 0;
            }
        }
    }
    if (self->removeOld && !IsEmpty(&self->entries)) {
        unsigned int last = self->entries.end[-1].id;
        if (fn_8226FE40(last) && Size(&self->entries) > 1) {
            Entry_822815C8 *entry = self->entries.begin;
            while (entry < self->entries.end && entry->id != last) {
                Shared_822815C8 empty;
                Entry_822815C8 *next;
                fn_8226D6A0(entry->id);
                fn_82356F98(&empty);
                fn_823F2E20(&entry->value, &empty);
                if (empty.rep) {
                    fn_822315A0(empty.rep);
                }
                entry = *fn_822820E0(&next, &self->entries, entry);
            }
        }
    }
}
