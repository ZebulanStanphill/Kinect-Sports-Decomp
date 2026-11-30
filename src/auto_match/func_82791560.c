typedef struct Reader_82791560 {
    const unsigned short *current;
    const unsigned short *next;
    const unsigned short *end;
    unsigned int character;
    unsigned char expandEntities;
} Reader_82791560;

extern unsigned int fn_82790A58(unsigned int *reader);

void fn_82791560(Reader_82791560 *reader)
{
    const unsigned short *next = reader->next;
    unsigned char expand = reader->expandEntities;
    unsigned char entity;
    unsigned int character;

    reader->current = next;
    entity = expand && *next == '&';
    if (entity) {
        fn_82790A58((unsigned int *)reader);
    } else if (next < reader->end) {
        character = *next;
        reader->next = next + 1;
        reader->character = character;
    }
}
