typedef struct Record_825CFD40 {
    char padding[0x20];
    int enabled;
    char padding2[0xc];
} Record_825CFD40;

typedef struct State_825CFD40 {
    void (*callback)(void);
    char padding[0x1394];

    union {
        void *allocation;
        Record_825CFD40 records[4];
    } data; /* 0x1398 */

    char padding2[0x10];
    int count; /* 0x1468 */
} State_825CFD40;

extern void *fn_825A23C0(unsigned int size, unsigned int alignment);
extern void fn_825909E0(void *self, int enabled);
extern unsigned int lbl_832960A0[];
extern State_825CFD40 lbl_8326AF28;
extern unsigned int lbl_83274930[];

static __forceinline void Enable_825CFD40(Record_825CFD40 *records)
{
    int index;
    for (index = 0; index < 4; ++index) {
        records[index].enabled = 1;
    }
}

void fn_825CFD40(int *out, char *self)
{
    *out = 1;
    if ((unsigned int)self == lbl_832960A0[11]) {
        lbl_8326AF28.data.allocation = fn_825A23C0(0x50, 8);
        lbl_8326AF28.count = 0;
        Enable_825CFD40(lbl_8326AF28.data.records);
    }
    lbl_83274930[0xd4 / 4] = 0;
    lbl_83274930[0x80 / 4] = 0;
    if (lbl_8326AF28.callback != 0) {
        lbl_8326AF28.callback();
    }
    {
        char *section = self + 0x85c;
        *(int *)(self + 0x88c) = 0;
        fn_825909E0(section, 0);
    }
}
