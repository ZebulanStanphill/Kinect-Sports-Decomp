typedef struct Matrix_82548BE8 {
    unsigned char bytes[64];
} Matrix_82548BE8;

typedef struct Record_82548BE8 {
    Matrix_82548BE8 matrix; /* 0x00 */
    void *object;           /* 0x40 */
    int unused44;
    float value; /* 0x48 */
    int index;   /* 0x4c */
    int mode;    /* 0x50 */
    char padding54[12];
} Record_82548BE8;

typedef struct Payload_82548BE8 {
    unsigned char bytes[64];
} Payload_82548BE8;

extern void fn_825493C8(void *self, void *context, Payload_82548BE8 payload, Matrix_82548BE8 matrix,
                        float value, int index, int mode);

void fn_82548BE8(Record_82548BE8 *records, int count, void *context, Payload_82548BE8 payload)
{
    if (count > 0) {
        int remaining = count;
        do {
            fn_825493C8(records->object, context, payload, records->matrix, records->value, records->index,
                        records->mode);
            --remaining;
            ++records;
        } while (remaining != 0);
    }
}
