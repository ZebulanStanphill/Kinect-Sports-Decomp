#include "xdk/vectorintrinsics.h"

typedef struct Entry_82571780 {
    char data[0x60];
} Entry_82571780;

typedef struct Secondary_82571780 {
    char data[0x50];
} Secondary_82571780;

typedef struct List_82571780 {
    char pad00[4];
    Entry_82571780 *begin;
    Entry_82571780 *end;
    char pad0c[8];
    unsigned short count;
    char pad16[2];
    Entry_82571780 *extraBegin;
    Entry_82571780 *extraEnd;
    char pad20[8];
    unsigned short extraCount;
    char pad2a[2];
    Secondary_82571780 *secondaryBegin;
    Secondary_82571780 *secondaryEnd;
    char pad34[8];
    unsigned short secondaryCount;
    char pad3e[2];
    Secondary_82571780 *lastBegin;
    Secondary_82571780 *lastEnd;
    char pad48[8];
    unsigned short lastCount;
    char pad52[0xe];
    Entry_82571780 first;
    unsigned char firstActive;
    char padc1[0xf];
    Entry_82571780 second;
    unsigned char secondActive;
} List_82571780;

typedef struct State_82571780 {
    char pad00[0x10];
    unsigned short mode;
    char pad12[0x16];
    List_82571780 *list;
    char pad2c[0xa4];
    __vector4 values[3];
    char pad100[8];
    unsigned int flags;
} State_82571780;

typedef struct Frame_82571780 {
    char pad00[0x120];
    __vector4 second;
    char pad130[0x30];
    __vector4 third;
    char pad170[0x50];
    __vector4 first;
} Frame_82571780;

typedef struct Status_82571780 {
    unsigned int count;
    int index;
} Status_82571780;

extern Status_82571780 lbl_83296D90;
extern void fn_82571CC8(State_82571780 *, State_82571780 *, const Frame_82571780 *, Entry_82571780 *, void *);
extern void fn_825721E0(State_82571780 *, State_82571780 *, const Frame_82571780 *, Secondary_82571780 *,
                        void *);

void fn_82571780(State_82571780 *self, const Frame_82571780 *frame, List_82571780 *list, void *context)
{
    void *userContext = context;
    List_82571780 *entries;

    lbl_83296D90.count = 0;
    lbl_83296D90.index = -1;
    self->flags &= ~0x40u;
    entries = list ? list : self->list;
    if (entries->firstActive) {
        fn_82571CC8(self, self, frame, &entries->first, userContext);
    }
    {
        unsigned char *active = &entries->firstActive;
        *active = 0;
    }
    if (entries->secondActive) {
        fn_82571CC8(self, self, frame, &entries->second, userContext);
    }
    entries->secondActive = 0;
    if (self->mode < 32) {
        Entry_82571780 *end = entries->end;
        Entry_82571780 *entry;
        for (entry = entries->begin; entry < end; ++entry) {
            fn_82571CC8(self, self, frame, entry, userContext);
        }
    }
    if (self->mode < 32) {
        Entry_82571780 *end = entries->extraEnd;
        Entry_82571780 *entry;
        for (entry = entries->extraBegin; entry < end; ++entry) {
            fn_82571CC8(self, self, frame, entry, userContext);
        }
    }
    if (self->mode < 32) {
        Secondary_82571780 *end = entries->secondaryEnd;
        Secondary_82571780 *entry;
        for (entry = entries->secondaryBegin; entry < end; ++entry) {
            fn_825721E0(self, self, frame, entry, userContext);
        }
    }
    if (self->mode < 32) {
        Secondary_82571780 *end = entries->lastEnd;
        Secondary_82571780 *entry;
        for (entry = entries->lastBegin; entry < end; ++entry) {
            fn_825721E0(self, self, frame, entry, userContext);
        }
    }
    entries->count = 0;
    {
        Entry_82571780 **next = &entries->end;
        *next = entries->begin;
    }
    {
        Entry_82571780 **next = &entries->extraEnd;
        *next = entries->extraBegin;
    }
    {
        unsigned short *count = &entries->extraCount;
        *count = 0;
    }
    {
        Secondary_82571780 **next = &entries->secondaryEnd;
        *next = entries->secondaryBegin;
    }
    {
        unsigned short *count = &entries->secondaryCount;
        *count = 0;
    }
    {
        Secondary_82571780 **next = &entries->lastEnd;
        *next = entries->lastBegin;
    }
    entries->lastCount = 0;
    self->values[0] = frame->first;
    self->values[1] = frame->second;
    self->values[2] = frame->third;
}
