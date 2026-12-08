// Sets up the three player slots from the session member list: picks each slot's two list
// entries (wrapping around the null-terminated lists at 0x6e0 / 0x6e4) when the member runs
// this title, creates the slot's object, copies the member name and the member record.

typedef struct String_82268470 {
    union {
        char buf[16];
        char *ptr;
    } data;                         // 0x00
    unsigned int size;              // 0x10
    unsigned int capacity;          // 0x14
    int pad18;
} String_82268470;                  // 0x1c

typedef struct Member_82268470 {
    unsigned __int64 xuid;          // 0x00
    String_82268470 name;           // 0x08
    unsigned int titleId;           // 0x24
    unsigned char data[8];          // 0x28
    int value;                      // 0x30
    int pad34;
} Member_82268470;                  // 0x38

typedef struct Slot_82268470 {
    char name[0x40];                // 0x00
    char pad40[0x28];
    int active;                     // 0x68
    unsigned int first;                    // 0x6c
    unsigned int second;                   // 0x70
    char pad74[0x7c];
} Slot_82268470;                    // 0xf0

typedef struct Session_82268470 {
    Slot_82268470 slots[3];         // 0x000
    char pad2d0[0x1e0];
    int context;                    // 0x4b0
    char pad4b4[0x124];
    int firstMember;                // 0x5d8
    char pad5dc[0x40];
    void *players[3];               // 0x61c
    int state;                      // 0x628
    char pad62c[0xc];
    Member_82268470 members[3];     // 0x638
    unsigned int *firstList;                 // 0x6e0
    unsigned int *secondList;                // 0x6e4
    Member_82268470 *memberBegin;   // 0x6e8
    Member_82268470 *memberEnd;     // 0x6ec
} Session_82268470;

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82537A58(void *self, int context, unsigned __int64 xuid);
extern Member_82268470 *fn_82268638(Member_82268470 *dst, const Member_82268470 *src);

static __forceinline int CountList(unsigned int *entry)
{
    int count = 0;
    unsigned int next;

    while (entry != 0) {
        if (*entry == 0) {
            break;
        }
        count++;
        next = entry[1];
        entry++;
        if (next == 0) {
            entry = 0;
        }
    }
    return count;
}

static __forceinline const char *StringData(const String_82268470 *string)
{
    return string->capacity >= 16 ? string->data.ptr : string->data.buf;
}

static __forceinline void CopyName(char *dst, const char *src, unsigned int size)
{
    char *end = dst + size;

    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

void fn_82268470(Session_82268470 *self)
{
    Member_82268470 *members = self->memberBegin + self->firstMember;
    int firstCount = CountList(self->firstList);
    int secondCount = CountList(self->secondList);
    int i;

    for (i = 0; i <= 2; i++) {
        Member_82268470 *member = &members[i];
        Slot_82268470 *slot = &self->slots[i];
        void *player;

        if (member == self->memberEnd) {
            break;
        }
        if (member->titleId == 0x4d5308c9) {
            slot->first = self->firstList[i % firstCount];
            slot->second = self->secondList[i % secondCount];
            slot->active = 1;
        } else {
            slot->first = 0;
            slot->second = 0;
            slot->active = 0;
        }
        player = fn_8265C9E0(0x38);
        if (player != 0) {
            player = fn_82537A58(player, self->context, member->xuid);
        } else {
            player = 0;
        }
        self->players[i] = player;
        CopyName(slot->name, StringData(&member->name), sizeof(slot->name));
        fn_82268638(&self->members[i], member);
    }
    self->state = 2;
}
