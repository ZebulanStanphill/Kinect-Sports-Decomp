#include <stddef.h>

typedef struct VObj_8228A420 VObj_8228A420;

typedef struct VObjVtbl_8228A420 {
    void *slots[0x64 / 4];
    void *(*GetName)(VObj_8228A420 *self);
} VObjVtbl_8228A420;

struct VObj_8228A420 {
    VObjVtbl_8228A420 *vt;
};

typedef struct Inner_8228A420 {
    char pad[0x8c0];
    VObj_8228A420 *obj;
} Inner_8228A420;

typedef struct Record_8228A420 {
    int first;
    int second;
    int third;
    char name[1000];
    int pad;
    unsigned __int64 id;
    char sub[0x1c];
    unsigned char flag;
    char pad2[3];
} Record_8228A420;

typedef struct Dest_8228A420 {
    char pad[0x838];
    Record_8228A420 records[4];
} Dest_8228A420;

typedef struct Manager_8228A420 {
    char pad[4];
    unsigned char flag;
} Manager_8228A420;

typedef struct Player_8228A420 {
    int first;
    int second;
    unsigned __int64 id;
    char pad10[8];
    Inner_8228A420 *inner;
    int third;
    char sub[0x20];
} Player_8228A420;

typedef struct Main_8228A420 {
    char pad[0x6a8];
    Player_8228A420 players[4];
    char pad7a8[0x11f0 - 0x7a8];
    Dest_8228A420 *dst;
} Main_8228A420;

extern void fn_82486B08(Record_8228A420 *rec);
extern void fn_82230218(void *dst, void *src, int pos, __int64 count);
extern void fn_82230300(void *str, int built, int size);
extern void *XMemCpy(void *dst, void *src, unsigned int size);
extern Manager_8228A420 *fn_82250A18(void);
extern void fn_82485BD8(Dest_8228A420 *dst, int flag);
extern Manager_8228A420 *lbl_832975B0;

static __forceinline Manager_8228A420 *GetManager_8228A420(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

void fn_8228A420(Main_8228A420 *m)
{
    int i;
    char *cursor = (char *)m + offsetof(Main_8228A420, players[0].inner);
    Record_8228A420 r;

    for (i = 0; i < 4; i++) {
        fn_82486B08(&r);
        r.first = *(int *)(cursor - 0x18);
        if (r.first == 3 && *(unsigned __int64 *)(cursor - 0x10) == 0) {
            r.id = 0;
            r.flag = 1;
        } else if (r.first != 4) {
            VObj_8228A420 *o = (*(Inner_8228A420 **)cursor)->obj;
            void *src = o->vt->GetName(o);

            XMemCpy(r.name, src, 1000);
            r.second = *(int *)(cursor - 0x14);
            r.third = *(int *)(cursor + 4);
            r.id = *(unsigned __int64 *)(cursor - 0x10);
            r.flag = 0;
            fn_82230218(r.sub, cursor + 8, 0, -1);
        }
        XMemCpy(&m->dst->records[i], &r, 0x420);
        fn_82230300(r.sub, 1, 0);
        cursor += sizeof(Player_8228A420);
    }

    if (GetManager_8228A420()->flag != 0) {
        fn_82485BD8(m->dst, 0);
    } else {
        fn_82485BD8(m->dst, 1);
    }
}
