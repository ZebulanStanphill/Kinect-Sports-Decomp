#pragma pack(push, 4)

typedef struct Info_82A0F788 {
    unsigned int words[6];
} Info_82A0F788;

typedef struct Header_82A0F788 {
    char pad0[0x18];
    unsigned __int64 id; /* 0x18 */
} Header_82A0F788;

typedef struct Source_82A0F788 {
    char pad0[0x1c];
    Info_82A0F788 info; /* 0x1c */
} Source_82A0F788;

typedef struct Message_82A0F788 {
    int type;                /* 0x000 */
    int param2;              /* 0x004 */
    unsigned int count;      /* 0x008 */
    unsigned __int64 ids[3]; /* 0x00c */
    Info_82A0F788 infoA;     /* 0x024 */
    Info_82A0F788 infoB;     /* 0x03c */
    Info_82A0F788 arr1[16];  /* 0x054 */
    Info_82A0F788 arr2[16];  /* 0x1d4 */
    Info_82A0F788 arr3[4];   /* 0x354 */
    Info_82A0F788 arr4[4];   /* 0x3b4 */
    Info_82A0F788 last;      /* 0x414 */
} Message_82A0F788;

#pragma pack(pop)

void *memset(void *dst, int value, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82645CF8(void *target, int type, void *data, unsigned int size);

void fn_82A0F788(void *target, int param2, unsigned int count, Header_82A0F788 **headers,
                 Source_82A0F788 *infoA, Source_82A0F788 *infoB, Source_82A0F788 **arr1,
                 Source_82A0F788 **arr2, Source_82A0F788 **arr3, Source_82A0F788 **arr4,
                 Source_82A0F788 *last)
{
    Message_82A0F788 message;
    unsigned int i;

    memset(&message, 0, sizeof(message));
    message.type = 0;
    message.param2 = param2;
    message.count = count;
    message.ids[0] = headers[0]->id;
    message.ids[1] = headers[1]->id;
    message.ids[2] = headers[2]->id;
    message.infoA = infoA->info;
    message.infoB = infoB->info;

    for (i = 0; i < 8; i += 4) {
        message.arr1[i] = arr1[i]->info;
        message.arr2[i] = arr2[i]->info;
        message.arr1[i + 8] = arr1[i + 8]->info;
        message.arr2[i + 8] = arr2[i + 8]->info;
        message.arr1[i + 1] = arr1[i + 1]->info;
        message.arr2[i + 1] = arr2[i + 1]->info;
        message.arr1[i + 9] = arr1[i + 9]->info;
        message.arr2[i + 9] = arr2[i + 9]->info;
        message.arr1[i + 2] = arr1[i + 2]->info;
        message.arr2[i + 2] = arr2[i + 2]->info;
        message.arr1[i + 10] = arr1[i + 10]->info;
        message.arr2[i + 10] = arr2[i + 10]->info;
        message.arr1[i + 3] = arr1[i + 3]->info;
        message.arr2[i + 3] = arr2[i + 3]->info;
        message.arr1[i + 11] = arr1[i + 11]->info;
        message.arr2[i + 11] = arr2[i + 11]->info;
    }

    for (i = 0; i < count; i++) {
        memcpy(&message.arr3[i], &arr3[i]->info, sizeof(Info_82A0F788));
        memcpy(&message.arr4[i], &arr4[i]->info, sizeof(Info_82A0F788));
    }

    message.last = last->info;
    fn_82645CF8(target, 4, &message, sizeof(message));
}
