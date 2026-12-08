typedef struct Rows_82FB9EF0 {
    float *data;          /* 0x0 */
    int unk4;             /* 0x4 */
    int unk8;             /* 0x8 */
    unsigned short pitch; /* 0xc */
    unsigned short count; /* 0xe */
} Rows_82FB9EF0;

/* Multiplies the first count floats of each of rowCount rows by scale. */
void fn_82FB9EF0(Rows_82FB9EF0 *rows, float scale, unsigned int rowCount)
{
    float *row;
    float *end;
    unsigned int pitch;

    if (rowCount == 0) {
        return;
    }
    end = rows->data + rows->count;
    row = rows->data;
    pitch = rows->pitch;
    do {
        float *p;

        for (p = row; p < end; p++) {
            *p *= scale;
        }
        row += pitch;
        end += pitch;
    } while (--rowCount != 0);
}
