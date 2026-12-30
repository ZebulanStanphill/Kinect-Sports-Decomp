#include "xdk/vectorintrinsics.h"
#include <map>

struct Item_823E0EA0 {
    unsigned int type;
    unsigned int pad4;
    float time;
};

struct Queue_823E0EA0 {
    Item_823E0EA0 *items;
    unsigned int count;
    unsigned int start;
    unsigned int cap;
};

struct __declspec(align(16)) Entry_823E0EA0 {
    char pad0[0x24];
    float f24;
    float f28;
    float f2c;
};

struct Owner_823E0EA0 {
    char pad0[0x1a0];
    std::map<unsigned int, Entry_823E0EA0> map;
};

struct Info_823E0EA0 {
    char name[0x74];
    int f74;
    char pad78[8];
    float f80;
    int f84;
};

struct Req_823E0EA0 {
    unsigned int key;
    float f4;
    float f8;
    int padC;
    __vector4 vec10;
};

struct Flags_823E0EA0 {
    int f0;
    int f4;
    int f8;
};

struct Self_823E0EA0 {
    int pad0;
    Queue_823E0EA0 queue;
    char pad14[0xc];
    Owner_823E0EA0 *owner;
    char name[0x40];
    char nameEnd;
    char pad65[0x4b];
    __vector4 vecB0;
};

extern "C" {
Info_823E0EA0 *fn_823E0DA0(void *table, unsigned int key);
unsigned __int64 fn_823D9F58(Queue_823E0EA0 *queue, unsigned int type, float time);
unsigned char fn_823D9F38(int a, int b);
void fn_823DA180(Item_823E0EA0 *first, Item_823E0EA0 *last, int count, unsigned char (*cmp)(int, int));
}

static __forceinline Item_823E0EA0 *FindItem(Queue_823E0EA0 *q, unsigned int type)
{
    unsigned int i = q->start;
    unsigned int n = q->count;
    for (; i < n; i++) {
        if (q->items[i].type == type) {
            return &q->items[i];
        }
    }
    return 0;
}

extern "C" int fn_823E0EA0(Self_823E0EA0 *self, void *table, Req_823E0EA0 *req, Flags_823E0EA0 *flags)
{
    unsigned int key = req->key;
    Queue_823E0EA0 *queue = &self->queue;
    Info_823E0EA0 *info;
    char *dst;
    char *end;
    const char *src;
    Entry_823E0EA0 *entry;
    float off;
    float start;
    float endTime;
    int hasMid;
    float t3;
    float t4;
    int flag28;
    int flag31;

    self->nameEnd = 0;
    info = fn_823E0DA0(table, key);
    dst = self->name;
    end = dst + 0x40;
    src = info->name;
    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
    if (info->name[0] == 0) {
        return 4;
    }

    self->vecB0 = req->vec10;
    {
        std::map<unsigned int, Entry_823E0EA0> &m = self->owner->map;
        std::map<unsigned int, Entry_823E0EA0>::iterator it = m.find(key);
        entry = (it != m.end()) ? &it->second : 0;
    }

    off = entry->f24 * entry->f2c;
    start = req->f4 - off;
    endTime = entry->f2c + start;
    fn_823D9F58(queue, 1, start);

    hasMid = 0;
    t3 = 0.0f;
    t4 = 0.0f;
    if (flags->f0 == 0) {
        hasMid = 1;
        t3 = start + off;
        t4 = entry->f28 * entry->f2c + start;
    }

    flag28 = 1;
    if (req->f8 > 0.0f && flags->f4 == 0) {
        flag28 = 0;
        fn_823D9F58(queue, 5, info->f80 + endTime);
    }

    if (hasMid != 0) {
        if (info->f84 == 0) {
            fn_823D9F58(queue, 3, t3);
        }
        fn_823D9F58(queue, 4, t4);
    }

    flag31 = 1;
    if (flags->f8 == 0) {
        if (info->f74 != 0) {
            if (flag28 != 0) {
                Item_823E0EA0 *found = FindItem(queue, 6);
                if (found != 0) {
                    fn_823D9F58(queue, 0, found->time);
                } else {
                    fn_823D9F58(queue, 0, endTime);
                }
            } else {
                flag31 = 0;
            }
        } else {
            fn_823D9F58(queue, 0, endTime);
        }
    }

    {
        unsigned int s = queue->start;
        unsigned int c = queue->count;
        Item_823E0EA0 *items = queue->items;
        Item_823E0EA0 *first = &items[s];
        Item_823E0EA0 *last = &items[c - s];
        fn_823DA180(first, last, last - first, fn_823D9F38);
    }

    if (flag31 != 0) {
        return flag28 == 0;
    }
    return (flag28 == 0) + 2;
}
