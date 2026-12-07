typedef struct Vector_83027658 {
    int x;
    int y;
    int z;
    int w;
} Vector_83027658;

typedef struct Row_83027658 {
    Vector_83027658 *cells; /* 0x0 */
    int count;              /* 0x4 */
    int pad8;
    int padC;
} Row_83027658;

typedef struct Table_83027658 {
    char pad0[0x3c];
    void *buffer; /* 0x3c */
    int pad40;
    Row_83027658 *rows;   /* 0x44 */
    unsigned int numRows; /* 0x48 */
} Table_83027658;

extern void fn_830273D8(Table_83027658 *table);

/* Sets one cell of the table (xyz from the vector, w separately) and refreshes it. */
int fn_83027658(Table_83027658 *table, unsigned int row, unsigned int column, Vector_83027658 value, int w)
{
    int result = 1;

    if (table->buffer != 0 && table->rows != 0 && row < table->numRows) {
        Row_83027658 *entry = &table->rows[row];
        int count = entry->count;
        if (count > 0 && column < (unsigned int)count) {
            Vector_83027658 *cell = &entry->cells[column];
            cell->w = w;
            cell->x = value.x;
            cell->y = value.y;
            cell->z = value.z;
            fn_830273D8(table);
        } else {
            result = 0x1f;
        }
    } else {
        result = 0x1f;
    }
    return result;
}
