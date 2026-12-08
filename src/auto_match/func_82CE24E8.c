/* Skips one element of a binary object stream (with its nested elements, at most 16 levels deep). The
   element's flags byte gives its kind (bits 2-3: 1 or 2) and which optional fields follow: 0x80 a byte,
   0x40 a word, 0x20 two bytes with another word when the first has 0x80; kind 2 elements with a count
   (flags 0xc == 8) list that many named entries. Children follow until an end marker (flags 0xc == 0xc). */
typedef struct MemStream_82CE24E8 {
    char *base;
    int unk4;
    unsigned int size;
    unsigned int pos; /* 0xc */
} MemStream_82CE24E8;

/* An element's flags byte (the first field is the high bit). */
typedef struct Flags_82CE24E8 {
    unsigned char hasByte : 1; /* 0x80 */
    unsigned char hasWord : 1; /* 0x40 */
    unsigned char hasPair : 1; /* 0x20 */
    unsigned char hasTail : 1; /* 0x10 */
    unsigned char kind : 2;    /* 0x0c: 1 or 2 an element, 2 with names, 3 the end marker */
    unsigned char low : 2;
} Flags_82CE24E8;

int fn_82CE38A0(MemStream_82CE24E8 *s, void *dst, unsigned int *n); /* read n bytes */
int fn_82CE3870(MemStream_82CE24E8 *s, unsigned short *out);       /* read a word */
int fn_82CE3818(MemStream_82CE24E8 *s, unsigned char *out);        /* read a byte */
int fn_82CE38F0(MemStream_82CE24E8 *s, unsigned char **out, unsigned int *n); /* map n bytes */
int fn_82CE3460(MemStream_82CE24E8 *s, unsigned int pos);          /* seek */
int fn_82CE2498(MemStream_82CE24E8 *s, unsigned char *header, unsigned short *word);
int fn_82CE2410(MemStream_82CE24E8 *s, unsigned char *out);

int fn_82CE24E8(MemStream_82CE24E8 *s, unsigned int depth)
{
    Flags_82CE24E8 child;
    Flags_82CE24E8 flags;
    unsigned char numNames;
    unsigned char extra;
    unsigned short word;
    unsigned char extra2[2];
    unsigned char list[2];
    unsigned int n;
    unsigned int length;
    unsigned char *name;
    unsigned char tail[4];
    unsigned short index;
    unsigned int pos;
    unsigned int i;
    int hr;

    if (depth >= 16) {
        return 0x80004005;
    }
    n = 1;
    hr = fn_82CE38A0(s, &flags, &n);
    if (hr < 0) {
        return hr;
    }
    if (flags.kind < 1 || flags.kind >= 3) {
        return 0x80004005;
    }
    hr = fn_82CE3870(s, &word);
    if (hr < 0) {
        return hr;
    }
    if (flags.hasByte) {
        n = 1;
        hr = fn_82CE38A0(s, &extra, &n);
        if (hr < 0) {
            return hr;
        }
    }
    if (flags.hasWord) {
        hr = fn_82CE3870(s, &word);
        if (hr < 0) {
            return hr;
        }
    }
    if (flags.hasPair) {
        n = 2;
        hr = fn_82CE38A0(s, extra2, &n);
        if (hr < 0) {
            return hr;
        }
        if (extra2[0] & 0x80) {
            hr = fn_82CE3870(s, &word);
            if (hr < 0) {
                return hr;
            }
        }
    }
    if (flags.kind == 2) {
        hr = fn_82CE2498(s, list, &word);
        if (hr < 0) {
            return hr;
        }
    } else {
        *(unsigned short *)list = 0;
    }

    index = 0;
    do {
        if (flags.kind == 2) {
            if (index >= list[1]) {
                n = 1;
                hr = fn_82CE38A0(s, &child, &n);
                if (hr < 0) {
                    return hr;
                }
                if (child.kind != 3) {
                    return 0x80004005;
                }
            } else {
                hr = fn_82CE3818(s, &numNames);
                if (hr < 0) {
                    return hr;
                }
                for (i = 0; i < numNames; i++) {
                    hr = fn_82CE3870(s, &word);
                    if (hr < 0) {
                        return hr;
                    }
                }
                hr = fn_82CE3870(s, &word);
                if (hr < 0) {
                    return hr;
                }
                length = word;
                hr = fn_82CE38F0(s, &name, &length);
                if (hr < 0) {
                    return hr;
                }
                child = *(Flags_82CE24E8 *)name;
            }
        } else {
            pos = s->pos;
            n = 1;
            hr = fn_82CE38A0(s, &child, &n);
            if (hr < 0) {
                return hr;
            }
            switch ((unsigned int)child.kind) {
            case 0:
                if (child.hasByte) {
                    n = 1;
                    hr = fn_82CE38A0(s, &extra, &n);
                    if (hr < 0) {
                        return hr;
                    }
                }
                if (child.hasWord) {
                    hr = fn_82CE3870(s, &word);
                    if (hr < 0) {
                        return hr;
                    }
                }
                if (child.hasPair) {
                    n = 2;
                    hr = fn_82CE38A0(s, extra2, &n);
                    if (hr < 0) {
                        return hr;
                    }
                    if (extra2[0] & 0x80) {
                        hr = fn_82CE3870(s, &word);
                        if (hr < 0) {
                            return hr;
                        }
                    }
                }
                if (child.hasTail) {
                    hr = fn_82CE2410(s, tail);
                    if (hr < 0) {
                        return hr;
                    }
                }
                break;
            case 1:
            case 2:
                fn_82CE3460(s, pos);
                hr = fn_82CE24E8(s, depth + 1);
                if (hr < 0) {
                    return hr;
                }
                break;
            case 3:
                break;
            }
        }
        if (flags.kind == 2) {
            index++;
        }
    } while (child.kind != 3);
    return hr;
}
