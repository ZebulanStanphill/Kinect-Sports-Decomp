typedef struct Entry_8282DF40 {
    char pad0[8];
    const char *name;
    unsigned int id;
    char pad10[8];
    unsigned int type;
    unsigned int flags;
    int pad20;
    unsigned int *extra;
    unsigned int *extraInfo;
} Entry_8282DF40;

typedef struct State_8282DF40 {
    char pad0[0x51];
    unsigned char count;
    char pad52[2];
    unsigned int bufferSize;
    char pad58[0x290];
    char *buffer;
    char pad2ec[8];
    int list;
} State_8282DF40;

extern void fn_828223C8(int, Entry_8282DF40 **);
extern int fn_82811680(unsigned int);
extern unsigned char fn_82827750(int);
extern void fn_82820EF8(void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern char *strncpy(char *, const char *, unsigned int);
extern unsigned int strlen(const char *);

void fn_8282DF40(State_8282DF40 *self)
{
    char *row = self->buffer;
    char *strings = row + self->count * 33;
    Entry_8282DF40 *entry;
    Entry_8282DF40 *current;
    unsigned int offset;
    unsigned int length;
    const char *end;
    const char *name;

    memset(strings, 0, self->bufferSize);
    offset = 0;
    fn_828223C8((int)&self->list, &entry);
    current = entry;
    while (current != 0) {
        *(unsigned int *)(row + 0) = offset;
        strncpy(strings + offset, current->name, self->bufferSize - offset);
        name = current->name;
        end = name;
        while (*end++ != 0) {
        }
        length = (unsigned int)(end - name) - 1;
        *(unsigned int *)(row + 9) = current->id;
        *(unsigned int *)(row + 29) = current->flags;
        *(unsigned int *)(row + 13) = 0;
        offset += length + 1;
        *(unsigned int *)(row + 17) = 0;
        row[4] = (char)fn_82811680(current->type);
        *(unsigned int *)(row + 25) = 0;
        *(unsigned int *)(row + 21) = 0;
        if (current->extraInfo[2] != 0) {
            *(unsigned int *)(row + 5) = current->extra[3];
        } else {
            *(unsigned int *)(row + 5) = 0;
        }
        if (fn_82827750((int)self)) {
            fn_82820EF8(row + 9, 4);
            fn_82820EF8(row + 13, 4);
            fn_82820EF8(row + 29, 4);
            fn_82820EF8(row + 5, 4);
            fn_82820EF8(row, 4);
        }
        row += 33;
        fn_828223C8((int)entry, &entry);
        current = entry;
    }
}
