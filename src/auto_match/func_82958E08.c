typedef struct Token_82958E08 {
    int pad[6];
    const char *name;
} Token_82958E08;

typedef struct Ref_82958E08 {
    unsigned flags;
    int pad[3];
    unsigned type;
    int pad14[21];
    Token_82958E08 *token;
    unsigned semantic, offset;
} Ref_82958E08;

typedef struct Semantic_82958E08 {
    const char *name;
    unsigned short mask, reserved;
    unsigned flags;
    const char *replacement;

    union {
        int value;

        struct {
            unsigned short high, code;
        } parts;
    } id;

    unsigned first, limit, base, typeLimit;
} Semantic_82958E08;

extern const char *fn_829641F8(void *, Ref_82958E08 *);
extern int fn_82975B00(void *, Token_82958E08 *, int, const char *, ...);
extern int fn_82975BB8(void *, Token_82958E08 *, int, const char *, ...);
extern int stricmp(const char *, const char *);
extern const char lbl_8202CF10[];
extern int fn_82F65B18(const char *);
extern int isalpha(int);
extern int isdigit(int);

unsigned char fn_82958E08(void *ctx, Ref_82958E08 *ref, const Semantic_82958E08 *entry, unsigned short mask,
                          int *error)
{
    const char *source, *name, *kind;
    const Semantic_82958E08 *match;
    int centroid, suffix;
    unsigned remaining, index;
    char buffer[64], *dst, *p;
    *error = 0;
    ref->flags &= ~0x40000000;
    name = ref->token->name;
    remaining = sizeof(buffer) - 1;
    centroid = 0;
    dst = buffer;
    source = name;
    while (remaining) {
        if (!*source)
            break;
        *dst++ = *source++;
        --remaining;
    }
    if (!remaining)
        --dst;
    *dst = 0;
    p = buffer;
    {
        char ch = buffer[0];
        while (ch && *p != '_')
            ch = *++p;
    }
    if (*p == '_') {
        *p = 0;
        if (!stricmp(p + 1, lbl_8202CF10))
            centroid = 1;
        else {
            *error = 1;
            ref->semantic = 0;
            fn_82975B00(ctx, ref->token, 0x1196, "invalid input semantic '%s', only _centroid allowed", name);
            goto done;
        }
    }
    p = buffer;
    while (*p && isalpha(*p))
        ++p;
    suffix = *p ? fn_82F65B18(p) : 0;
    if (*p)
        *p++ = 0;
    while (*p && isdigit(*p))
        ++p;
    index = *p ? -1 : (ref->offset >> 2) + suffix;
    kind = fn_829641F8(ctx, ref);
    match = 0;
    for (; entry->id.value != -1; ++entry) {
        if (!stricmp(entry->name, buffer)) {
            match = entry;
            if (entry->mask & mask)
                break;
        }
    }
    if (match && entry->id.value != -1) {
        if (centroid && !(match->flags & 0x80000000))
            ref->flags |= 0x40000000;
        if (match->replacement)
            fn_82975BB8(ctx, ref->token, 0x1261, "%s semantics '%s' has been deprecated; use '%s%d' instead",
                        kind, buffer, match->replacement, index);
        if (index < entry->first || index >= entry->limit)
            ref->flags |= 0x40000000;
        if (ref->type >= entry->typeLimit) {
            ref->flags |= 0x40000000;
            *error = 1;
            fn_82975B00(ctx, ref->token, 0x11cb, "invalid type used for '%s' %s semantics", buffer, kind);
            goto done;
        }
        if (!(match->mask & mask))
            ref->flags |= 0x40000000;
        ref->semantic = ((match->base + index) << 16) | match->id.parts.code;
        if (centroid)
            ref->flags |= 0x1000000;
    } else {
        ref->semantic = 0;
        ref->flags |= 0x40000000;
    }
done:
    return *error != 0;
}
