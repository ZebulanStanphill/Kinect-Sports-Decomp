#include "xdk/vectorintrinsics.h"

typedef struct Matrix_823CF270 {
    __vector4 rows[4];
} Matrix_823CF270;

typedef struct Config_823CF270 {
    int pad0;
    unsigned char enabled; /* 0x4 */
} Config_823CF270;

typedef struct Entry_823CF270 {
    void **items; /* 0x0 */
    char pad4[0xc];
    unsigned int current; /* 0x10 */
} Entry_823CF270;

typedef struct Table_823CF270 {
    Entry_823CF270 **entries;
} Table_823CF270;

typedef struct World_823CF270 {
    char pad0[0xd4];
    int paused; /* 0xd4 */
} World_823CF270;

typedef struct Camera_823CF270 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Camera_823CF270;

typedef struct Self_823CF270 {
    char pad0[0x8];
    Table_823CF270 *table; /* 0x8 */
    char padC[0x84 - 0xc];
    void *target; /* 0x84 */
    char pad88[0x4b0 - 0x88];
    World_823CF270 *world; /* 0x4b0 */
    char pad4b4[0xc];
    void *resolved; /* 0x4c0 */
    char pad4c4[0xe10 - 0x4c4];
    Camera_823CF270 *camera; /* 0xe10 */
} Self_823CF270;

typedef struct Value_823CF270 {
    char pad0[0x168];
    void *dynamic; /* 0x168 */
    int enabled;   /* 0x16c */
} Value_823CF270;

typedef struct Sp_823CF270 {
    void *px;
    void *rep;
} Sp_823CF270;

typedef struct Target_823CF270 {
    char *base;
} Target_823CF270;

typedef struct Slots_823CF270 {
    int count;
    int ids[7];
} Slots_823CF270;

typedef struct Hits_823CF270 {
    int first;
    unsigned int second;
    Slots_823CF270 slots[2];
} Hits_823CF270;

extern Config_823CF270 *lbl_832975B0;
extern Config_823CF270 *fn_82250A18(void);
extern void fn_822315A0(void *rep);
extern Sp_823CF270 *fn_822EFBF0(Sp_823CF270 *out, void *target);
extern Value_823CF270 *fn_822ABA88(void *obj, int key);
extern unsigned char fn_8288B760(void *obj);
extern void fn_823E6A28(Self_823CF270 *self, Value_823CF270 *value, Hits_823CF270 *hits);
extern void fn_823F17E0(char *target, int key, int index, __vector4 v, Matrix_823CF270 m,
                        Hits_823CF270 *hits);
extern void fn_823CF430(Self_823CF270 *self, int key, int index, int mode, __vector4 v, Hits_823CF270 *hits);

static __forceinline Config_823CF270 *GetConfig(void)
{
    if (lbl_832975B0) {
        return lbl_832975B0;
    }
    return fn_82250A18();
}

static __forceinline void ResetSlots(Slots_823CF270 *slots)
{
    int i;
    int *q = &slots->count;

    slots->count = 0;
    for (i = 0; i < 7; i++) {
        q[i + 1] = -1;
    }
}

int fn_823CF270(Self_823CF270 *self, int key, int index, int mode, Matrix_823CF270 *m)
{
    Entry_823CF270 *entry = self->table->entries[index];
    Value_823CF270 *value = fn_822ABA88(entry->items[entry->current], key);
    Hits_823CF270 hits;
    __vector4 v;

    hits.first = -1;
    hits.second = -1;
    ResetSlots(&hits.slots[0]);
    ResetSlots(&hits.slots[1]);
    if (self->resolved == 0) {
        fn_823E6A28(self, value, &hits);
    }
    if (self->world->paused == 0) {
        v = self->camera->position;
        if (GetConfig()->enabled) {
            void *target = self->target;

            if (target != 0) {
                int enabled;
                Sp_823CF270 sp;

                if (value->dynamic) {
                    enabled = fn_8288B760(value->dynamic);
                } else {
                    enabled = value->enabled;
                }
                if (enabled) {
                    fn_823F17E0(((Target_823CF270 *)fn_822EFBF0(&sp, target)->px)->base + 0x930, key, index,
                                v, *m, &hits);
                    if (sp.rep != 0) {
                        fn_822315A0(sp.rep);
                    }
                    fn_823CF430(self, key, index, mode, v, &hits);
                }
            }
        } else {
            fn_823CF430(self, key, index, mode, v, &hits);
        }
        return 1;
    }
    return 0;
}
