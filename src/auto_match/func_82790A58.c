typedef struct Reader_82790A58 {
    const unsigned short *pos, *next, *end;
    unsigned int ch;
    unsigned char expandEntities;
} Reader_82790A58;

extern int fn_82790270(const unsigned short *, const char *, unsigned int);
extern unsigned int fn_826BCF78(unsigned short);
extern int isdigit(int);
extern int isxdigit(int);

unsigned int fn_82790A58(Reader_82790A58 *reader)
{
    if (reader->pos < reader->end) {
        reader->next = reader->pos;
        if (*reader->next == '&') {
            reader->ch = *reader->next++;
            if (reader->next + 5 <= reader->end) {
                if (!fn_82790270(reader->next, "quot;", 5)) {
                    reader->ch = '"';
                    reader->next += 5;
                    goto done;
                }
                if (!fn_82790270(reader->next, "apos;", 5)) {
                    reader->ch = 39;
                    reader->next += 5;
                    goto done;
                }
                if (!fn_82790270(reader->next, "nbsp;", 5)) {
                    reader->ch = 160;
                    reader->next += 5;
                    goto done;
                }
            }
            if (reader->next + 4 <= reader->end && !fn_82790270(reader->next, "amp;", 4)) {
                reader->ch = '&';
                reader->next += 4;
                goto done;
            }
            if (reader->next + 3 <= reader->end) {
                if (!fn_82790270(reader->next, "lt;", 3)) {
                    reader->ch = '<';
                    reader->next += 3;
                    goto done;
                }
                if (!fn_82790270(reader->next, "gt;", 3)) {
                    reader->ch = '>';
                    reader->next += 3;
                    goto done;
                }
            }
            if (reader->next + 2 <= reader->end && *reader->next == '#') {
                const unsigned short *start = reader->next;
                int value = 0;
                ++reader->next;
                if (fn_826BCF78(*reader->next == 'x')) {
                    ++reader->next;
                    while (reader->end > reader->next && *reader->next != ';') {
                        unsigned short c;
                        if (!isxdigit(*reader->next)) {
                            value = -1;
                            break;
                        }
                        value <<= 4;
                        c = (unsigned short)fn_826BCF78(*reader->next);
                        if (c >= '0' && c <= '9')
                            value |= c & 15;
                        else if (c >= 'a' && c <= 'f')
                            value |= ((c - 1) & 15) + 10;
                        ++reader->next;
                    }
                    if (value != -1 && *reader->next == ';')
                        ++reader->next;
                } else if (isdigit(*reader->next)) {
                    while (reader->next < reader->end && *reader->next != ';') {
                        if (!isdigit(*reader->next)) {
                            value = -1;
                            break;
                        }
                        value = value * 10 + *reader->next++ - '0';
                    }
                    if (value != -1 && *reader->next == ';')
                        ++reader->next;
                } else
                    value = -1;
                if (value != -1)
                    reader->ch = value;
                else
                    reader->next = start;
            }
        }
    done:
        return reader->ch;
    }
    return 0;
}
