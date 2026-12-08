#include <string.h>

typedef struct Reader_82E452F8 {
    int error;
    const unsigned short *current;
    const unsigned short *end;
} Reader_82E452F8;

typedef struct Matrix_82E452F8 {
    unsigned int size;
    unsigned int columns;
    unsigned int rows;
    int values[65];
} Matrix_82E452F8;

extern int fn_82E44FF8(Reader_82E452F8 *reader, int *value, unsigned int radix);

static __forceinline int GetLength_82E452F8(const unsigned short *text, unsigned int *length)
{
    if (text != 0) {
        unsigned int remaining = 1000;
        int status = 0;

        while (remaining != 0 && *text != 0) {
            --remaining;
            ++text;
        }
        if (remaining == 0) {
            status = 0x80070057;
        } else {
            *length = 1000 - remaining;
        }
        return status;
    }
    return 0x80070057;
}

static __forceinline unsigned short Peek_82E452F8(Reader_82E452F8 *reader)
{
    if (reader->current < reader->end) {
        return *reader->current;
    }
    reader->error = 0x80004005;
    return 0;
}

int fn_82E452F8(void *unused, const unsigned short *text, Matrix_82E452F8 *matrix)
{
    Reader_82E452F8 reader;
    unsigned int length;
    unsigned int count = 0;
    int status;
    int validation;

    reader.current = 0;
    reader.end = 0;
    reader.error = 0;
    memset(matrix, 0, sizeof(*matrix));
    matrix->size = sizeof(*matrix);
    matrix->columns = 6;
    matrix->rows = 2;
    matrix->values[0] = 3;
    validation = GetLength_82E452F8(text, &length);
    status = validation;

    if (validation >= 0) {
        int *value = matrix->values;

        reader.current = text;
        reader.end = text + length;
        while (reader.current < reader.end) {
            unsigned short c = Peek_82E452F8(&reader);

            if (c == ',' || c == ' ' || c == '\r' || c == '\n') {
                const unsigned short *next = reader.current + 1;

                if (next > reader.end) {
                    next = reader.end;
                }
                reader.current = next;
            } else if (fn_82E44FF8(&reader, (int *)&length, 10) == 0) {
                status = 0x80070057;
                break;
            } else {
                ++count;
                *++value = (int)length;
                if (count >= matrix->columns * matrix->rows) {
                    break;
                }
            }
        }
    }

    return status;
}
