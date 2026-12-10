/* Close function of the ASF/WMV/WMA demuxer (slot 1 of the table that fn_82C27630 fills in):
 * releases every allocation the parsed header and the demuxer state own (pool 11 of the
 * state's owner), then the state itself. The record names are structural: only the offsets
 * and the element sizes are known. */

typedef struct PairEntry_82C1DA78 {
    int id;
    void *data4; /* 0x04 */
    void *data8; /* 0x08 */
} PairEntry_82C1DA78;

typedef struct Record4C_82C1DA78 {
    char pad00[0xc];
    void *dataC;  /* 0x0c */
    void *data10; /* 0x10 */
    void *data14; /* 0x14 */
    void *data18; /* 0x18 */
    void *data1C; /* 0x1c */
} Record4C_82C1DA78;

typedef struct Item50_82C1DA78 {
    int pad00;
    void *data4; /* 0x04 */
    int pad08;
    void *dataC; /* 0x0c */
} Item50_82C1DA78;

typedef struct List50_82C1DA78 {
    unsigned short count;
    unsigned short pad02;
    Item50_82C1DA78 *items; /* 0x04 */
} List50_82C1DA78;

typedef struct EntryA_82C1DA78 {
    unsigned short size;
    unsigned short pad02;
    void *data; /* 0x04 */
} EntryA_82C1DA78;

typedef struct EntryB_82C1DA78 {
    char pad00[6];
    unsigned short size; /* 0x06 */
    void *data;          /* 0x08 */
} EntryB_82C1DA78;

typedef struct Table54_82C1DA78 {
    unsigned short countB;     /* 0x00 */
    unsigned short countA;     /* 0x02 */
    EntryA_82C1DA78 *entriesA; /* 0x04 */
    EntryB_82C1DA78 *entriesB; /* 0x08 */
} Table54_82C1DA78;

typedef struct Item58_82C1DA78 {
    char pad00[0x20];
    void *data; /* 0x20 */
    int pad24;
} Item58_82C1DA78;

typedef struct Item60_82C1DA78 {
    char pad00[0xc];
    void *dataC;  /* 0x0c */
    void *data10; /* 0x10 */
} Item60_82C1DA78;

typedef struct List60_82C1DA78 {
    unsigned short count;
    unsigned short pad02;
    Item60_82C1DA78 *items; /* 0x04 */
} List60_82C1DA78;

typedef struct Blob_82C1DA78 {
    int size;
    void *data; /* 0x04 */
} Blob_82C1DA78;

typedef struct Blob8_82C1DA78 {
    char pad00[8];
    void *data; /* 0x08 */
} Blob8_82C1DA78;

typedef struct Item74_82C1DA78 {
    char pad00[8];
    void *data8; /* 0x08 */
    int pad0C;
    void *data10; /* 0x10 */
    int pad14;
    void *data18; /* 0x18 */
} Item74_82C1DA78;

typedef struct Record78_82C1DA78 {
    int pad00;
    void *data4; /* 0x04 */
    int pad08;
    void *dataC; /* 0x0c */
    int pad10;
    void *data14; /* 0x14 */
    int pad18;
    void *data1C; /* 0x1c */
} Record78_82C1DA78;

typedef struct Group78_82C1DA78 {
    Record78_82C1DA78 *record; /* 0x00 */
    Blob_82C1DA78 *blob4;      /* 0x04 */
    Blob8_82C1DA78 *blob8;     /* 0x08 */
    Blob_82C1DA78 *blobC;      /* 0x0c */
} Group78_82C1DA78;

typedef struct SubList_82C1DA78 {
    unsigned short count;
    unsigned short pad02;
    Blob_82C1DA78 *items; /* 0x04 */
} SubList_82C1DA78;

typedef struct AsfHeader_82C1DA78 {
    int valid; /* 0x00 */
    char pad04[0x44];
    short subListCount; /* 0x48 */
    short pad4A;
    Record4C_82C1DA78 *record4C; /* 0x4c */
    List50_82C1DA78 *list50;     /* 0x50 */
    Table54_82C1DA78 *table54;   /* 0x54 */
    Item58_82C1DA78 *items58;    /* 0x58 */
    unsigned int count58;        /* 0x5c */
    List60_82C1DA78 *list60;     /* 0x60 */
    int pad64;
    Blob_82C1DA78 *blob68;          /* 0x68 */
    Blob_82C1DA78 *blob6C;          /* 0x6c */
    unsigned int count74;           /* 0x70 */
    Item74_82C1DA78 *items74;       /* 0x74 */
    Group78_82C1DA78 *group78;      /* 0x78 */
    void *table7C;                  /* 0x7c */
    void *table80;                  /* 0x80 */
    SubList_82C1DA78 *subLists[16]; /* 0x84 */
} AsfHeader_82C1DA78;

typedef struct AsfState_82C1DA78 {
    int pad00;
    AsfHeader_82C1DA78 *header; /* 0x04 */
    char pad08[0x28];
    void *data30; /* 0x30 */
    void *data34; /* 0x34 */
    char pad38[0x5c];
    void *table94; /* 0x94 */
    char pad98[8];
    unsigned short sizeA0; /* 0xa0 */
    unsigned short padA2;
    unsigned int pairCount; /* 0xa4 */
    char padA8[4];
    void *dataAC;              /* 0xac */
    PairEntry_82C1DA78 *pairs; /* 0xb0 */
    char padB4[0x2c];
    void *owner; /* 0xe0 */
} AsfState_82C1DA78;

typedef struct AsfDemux_82C1DA78 {
    char pad00[0x1c];
    AsfState_82C1DA78 *state; /* 0x1c */
} AsfDemux_82C1DA78;

extern int fn_82C106C8(void *owner, int index);
extern int fn_82C10B28(void *owner, int pool, void *slot); /* frees *slot and clears it */
extern int fn_82C11050(void *table);                       /* removes every entry of a table */

int fn_82C1DA78(AsfDemux_82C1DA78 *demux)
{
    AsfState_82C1DA78 *state;
    Group78_82C1DA78 *group;
    unsigned int i;
    unsigned int j;
    int result;

    state = demux->state;
    state->header->valid = 0;
    fn_82C106C8(state->owner, 4);

    if (state->sizeA0 != 0) {
        fn_82C10B28(state->owner, 11, &state->dataAC);
    }

    if (state->pairCount != 0) {
        for (i = 0; i < state->pairCount; i++) {
            fn_82C10B28(state->owner, 11, &state->pairs[i].data4);
            fn_82C10B28(state->owner, 11, &state->pairs[i].data8);
        }
        fn_82C10B28(state->owner, 11, &state->pairs);
    }

    if (state->header->record4C != 0) {
        fn_82C10B28(state->owner, 11, &state->header->record4C->dataC);
        fn_82C10B28(state->owner, 11, &state->header->record4C->data10);
        fn_82C10B28(state->owner, 11, &state->header->record4C->data14);
        fn_82C10B28(state->owner, 11, &state->header->record4C->data18);
        fn_82C10B28(state->owner, 11, &state->header->record4C->data1C);
        fn_82C10B28(state->owner, 11, &state->header->record4C);
    }

    if (state->header->list50 != 0) {
        if (state->header->list50->count != 0) {
            for (i = 0; i < state->header->list50->count; i++) {
                fn_82C10B28(state->owner, 11, &state->header->list50->items[i].dataC);
                fn_82C10B28(state->owner, 11, &state->header->list50->items[i].data4);
            }
            fn_82C10B28(state->owner, 11, &state->header->list50->items);
        }
        fn_82C10B28(state->owner, 11, &state->header->list50);
    }

    if (state->header->items74 != 0) {
        for (i = 0; i < state->header->count74; i++) {
            fn_82C10B28(state->owner, 11, &state->header->items74[i].data8);
            fn_82C10B28(state->owner, 11, &state->header->items74[i].data10);
            fn_82C10B28(state->owner, 11, &state->header->items74[i].data18);
        }
        fn_82C10B28(state->owner, 11, &state->header->items74);
    }

    if (state->header->items58 != 0) {
        for (i = 0; i < state->header->count58; i++) {
            fn_82C10B28(state->owner, 11, &state->header->items58[i].data);
        }
        fn_82C10B28(state->owner, 11, &state->header->items58);
    }

    if (state->header->list60 != 0) {
        for (i = 0; i < state->header->list60->count; i++) {
            fn_82C10B28(state->owner, 11, &state->header->list60->items[i].dataC);
            fn_82C10B28(state->owner, 11, &state->header->list60->items[i].data10);
        }
        fn_82C10B28(state->owner, 11, &state->header->list60->items);
        fn_82C10B28(state->owner, 11, &state->header->list60);
    }

    if (state->header->table54 != 0) {
        if (state->header->table54->countA != 0) {
            for (i = 0; i < state->header->table54->countA; i++) {
                if (state->header->table54->entriesA[i].size != 0) {
                    fn_82C10B28(state->owner, 11, &state->header->table54->entriesA[i].data);
                }
            }
            fn_82C10B28(state->owner, 11, &state->header->table54->entriesA);
        }
        if (state->header->table54->countB != 0) {
            for (i = 0; i < state->header->table54->countB; i++) {
                if (state->header->table54->entriesB[i].size != 0) {
                    fn_82C10B28(state->owner, 11, &state->header->table54->entriesB[i].data);
                }
            }
            fn_82C10B28(state->owner, 11, &state->header->table54->entriesB);
        }
        fn_82C10B28(state->owner, 11, &state->header->table54);
    }

    fn_82C11050(state->header->table80);
    fn_82C11050(state->table94);

    group = state->header->group78;
    if (group != 0) {
        if (group->record != 0) {
            fn_82C10B28(state->owner, 11, &group->record->data4);
            fn_82C10B28(state->owner, 11, &group->record->data14);
            fn_82C10B28(state->owner, 11, &group->record->dataC);
            fn_82C10B28(state->owner, 11, &group->record->data1C);
        }
        if (group->blob4 != 0) {
            fn_82C10B28(state->owner, 11, &group->blob4->data);
        }
        if (group->blob8 != 0) {
            fn_82C10B28(state->owner, 11, &group->blob8->data);
        }
        if (group->blobC != 0) {
            fn_82C10B28(state->owner, 11, &group->blobC->data);
        }
    }

    result = fn_82C11050(state->header->table7C);

    if (state->header->blob68 != 0) {
        fn_82C10B28(state->owner, 11, &state->header->blob68->data);
        fn_82C10B28(state->owner, 11, &state->header->blob68);
    }

    for (i = 0; i < (unsigned int)state->header->subListCount; i++) {
        if (state->header->subLists[i] != 0) {
            if (state->header->subLists[i]->items != 0) {
                for (j = 0; j < state->header->subLists[i]->count; j++) {
                    if (state->header->subLists[i]->items[j].data != 0) {
                        fn_82C10B28(state->owner, 11, &state->header->subLists[i]->items[j].data);
                    }
                }
                fn_82C10B28(state->owner, 11, &state->header->subLists[i]->items);
            }
            fn_82C10B28(state->owner, 11, &state->header->subLists[i]);
        }
    }

    if (state->header->blob6C != 0) {
        if (state->header->blob6C->data != 0) {
            fn_82C10B28(state->owner, 11, &state->header->blob6C->data);
        }
        fn_82C10B28(state->owner, 11, &state->header->blob6C);
    }

    /* The state pointer lives in memory because its own address is the last slot freed. */
    fn_82C10B28(state->owner, 11, &state->data30);
    fn_82C10B28(state->owner, 11, &state->data34);
    fn_82C10B28(state->owner, 11, &state);
    return result;
}
