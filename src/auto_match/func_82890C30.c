typedef struct BitRef_82890C30 {
    unsigned int *word;
    unsigned int bit;
} BitRef_82890C30;

typedef struct String_82890C30 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int capacity;
    int allocator;
} String_82890C30;

typedef struct PtrVector_82890C30 {
    void **first;
    void **last;
} PtrVector_82890C30;

typedef struct Entity_82890C30 Entity_82890C30;

typedef struct EntityVtbl_82890C30 {
    void *slots[3];
    int (*GetId)(Entity_82890C30 *self);
} EntityVtbl_82890C30;

struct Entity_82890C30 {
    EntityVtbl_82890C30 *vt;
};

typedef struct Settings_82890C30 {
    char pad0[0x26];
    unsigned char enabled;
} Settings_82890C30;

typedef struct Session_82890C30 {
    char pad0[0x38];
    Settings_82890C30 *settings;
} Session_82890C30;

typedef struct Sync_82890C30 Sync_82890C30;

typedef struct SyncVtbl_82890C30 {
    void *slots[2];
    void *(*GetStates)(Sync_82890C30 *self);
} SyncVtbl_82890C30;

struct Sync_82890C30 {
    SyncVtbl_82890C30 *vt;
    char pad4[0xc];
    void *entities;
    char pad14[0x20];
    Session_82890C30 *session;
    char pad38[4];
    char owned[0x20];
    unsigned char channel;
};

extern Entity_82890C30 *fn_8289F2E0(void *entities, unsigned int handle);
extern unsigned int fn_8240D928(Entity_82890C30 *entity);
extern BitRef_82890C30 *fn_8288DF40(BitRef_82890C30 *out, void *bits, unsigned int index);
extern int fn_82A4AAA8(int id);
extern void fn_8288B788(Sync_82890C30 *self, int id);
extern void fn_8288EC98(Sync_82890C30 *self, int id);
extern void *fn_82897620(void *states, unsigned int index);
extern void fn_8289A470(void *state, Entity_82890C30 *entity, void *value);
extern void fn_82230110(String_82890C30 *s, const char *text);
extern unsigned int fn_823AA970(Entity_82890C30 *entity);
extern void fn_8288F180(Sync_82890C30 *self, unsigned int key, String_82890C30 *reason);
extern void fn_8265CA20(void *p);
extern __declspec(noreturn) void fn_82F622E0(const char *message);

void fn_82890C30(Sync_82890C30 *self, unsigned char remote, unsigned int handle, unsigned int channel,
                 PtrVector_82890C30 *values)
{
    Entity_82890C30 *entity = fn_8289F2E0(self->entities, handle);
    BitRef_82890C30 ref;
    BitRef_82890C30 *bit;

    if (self->session->settings->enabled == 0)
        return;
    if (remote == 0) {
        bit = fn_8288DF40(&ref, self->owned, fn_8240D928(entity));
        if ((*bit->word & (1 << bit->bit)) == 0) {
            int id = entity->vt->GetId(entity);

            if (fn_82A4AAA8(id) == 1) {
                fn_8288B788(self, id);
                fn_8288EC98(self, id);
            }
        }
    } else if (self->channel == channel) {
        bit = fn_8288DF40(&ref, self->owned, fn_8240D928(entity));
        if ((*bit->word & (1 << bit->bit)) == 0) {
            unsigned int count;
            unsigned int i;
            String_82890C30 reason;

            self->vt->GetStates(self);
            count = values->last - values->first;
            for (i = 0; i < count; i++) {
                void *value;

                if ((unsigned int)(values->last - values->first) <= i)
                    fn_82F622E0("invalid vector<T> subscript");
                value = values->first[i];
                if (value != 0) {
                    void *state = fn_82897620(self->vt->GetStates(self), i);
                    fn_8289A470(state, entity, value);
                }
            }
            fn_82230110(&reason, "handle var state sync");
            fn_8288F180(self, fn_823AA970(entity), &reason);
            if (reason.capacity >= 16)
                fn_8265CA20(reason.u.ptr);
        }
    }
}
