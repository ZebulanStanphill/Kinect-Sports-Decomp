typedef struct Cell_83036648 {
    unsigned int first;
    unsigned int second;
    unsigned int key;
    int pad0c;
} Cell_83036648;

typedef struct Table_83036648 {
    Cell_83036648 *cells;
    int pad04[2];
    unsigned char rows;
    unsigned char cols;
} Table_83036648;

extern void fn_830250C0(unsigned int handle, unsigned int *out);

void fn_83036648(Table_83036648 *table, unsigned char row, unsigned int key, unsigned int *first,
                 unsigned int *second)
{
    unsigned int col;
    Cell_83036648 *cell;

    *first = 0;
    *second = 0;
    if (row < table->rows) {
        for (col = 0; col < table->cols; col++) {
            if (table->cells[col].key == key)
                break;
        }
        if (col != table->cols) {
            cell = &table->cells[table->cols * row + col];
            if (cell->first != 0)
                fn_830250C0(cell->first, first);
            if (cell->second != 0)
                fn_830250C0(cell->second, second);
        }
    }
}
