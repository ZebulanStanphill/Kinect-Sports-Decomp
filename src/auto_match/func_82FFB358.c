extern int fn_82FF8938(void *stream, void *dst, unsigned int size);
extern void fn_82FE8608(int status, int kind, float value);
extern int fn_82FF7A40(void *table, unsigned int id);
extern int fn_82FF6450(void *table, unsigned int id, unsigned int value);
extern unsigned char fn_8301A5D0(void *vec, unsigned int count);
extern int fn_82FFAB30(void *reader, void *key, void *ctx, unsigned int *out, int flags, unsigned int id);
extern int fn_82FF72A8(void *table, unsigned int id, unsigned int key, unsigned int value);
extern int fn_82FF6B10(void *table, unsigned int id, unsigned int a, unsigned int b, unsigned int c,
                       int flags);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern int fn_83019140(void *table, unsigned int a, unsigned int b, void *data, unsigned int count);
extern void fn_82FA5190(void *heap, void *p);
extern void fn_83017318(void *table, unsigned int key, float value);
extern void *lbl_831BC768;
extern void *lbl_832642E8;
extern void *lbl_832642FC;

typedef struct Reader_82FFB358 {
    int unk0;
    char stream[4]; /* 0x04 */
} Reader_82FFB358;

typedef struct Context_82FFB358 {
    char pad0[0x34];
    char check[4]; /* 0x34 */
} Context_82FFB358;

int fn_82FFB358(Reader_82FFB358 *reader, void *present, Context_82FFB358 *ctx)
{
    void *stream;
    int status;
    unsigned int i;
    unsigned int j;
    float version;
    unsigned int groupCount;
    unsigned int blockCount;
    unsigned int floatCount;

    status = 1;
    if (present != 0) {
        stream = reader->stream;
        status = fn_82FF8938(stream, &version, 4);
        fn_82FE8608(status, 2, version);
        groupCount = 0;
        if (status == 1 && (status = fn_82FF8938(stream, &groupCount, 4)) == 1) {
            for (i = 0; i < groupCount; i++) {
                unsigned int id = 0;
                unsigned int value = 0;
                unsigned int entryCount = 0;
                unsigned int linkCount = 0;
                if ((status = fn_82FF8938(stream, &id, 4)) != 1 ||
                    (status = fn_82FF8938(stream, &value, 4)) != 1 ||
                    (status = fn_82FF7A40(lbl_832642E8, id)) != 1 ||
                    (status = fn_82FF6450(lbl_832642E8, id, value)) != 1 ||
                    (status = fn_82FF8938(stream, &entryCount, 4)) != 1) {
                    break;
                }
                if (entryCount != 0) {
                    status = fn_8301A5D0(ctx->check, entryCount) ? 1 : 2;
                    if (status != 1) {
                        break;
                    }
                }
                for (j = 0; j < entryCount; j++) {
                    unsigned int key;
                    unsigned int name[2];
                    unsigned int result = 0;
                    if ((status = fn_82FF8938(stream, &key, 4)) != 1 ||
                        (status = fn_82FF8938(stream, name, 8)) != 1 ||
                        (status = fn_82FFAB30(reader, name, ctx, &result, 0, id)) != 1 ||
                        (status = fn_82FF72A8(lbl_832642E8, id, key, result)) != 1) {
                        goto groups_done;
                    }
                }
                if ((status = fn_82FF8938(stream, &linkCount, 4)) != 1) {
                    break;
                }
                for (j = 0; j < linkCount; j++) {
                    unsigned int a;
                    unsigned int b;
                    unsigned int c;
                    if ((status = fn_82FF8938(stream, &a, 4)) != 1 ||
                        (status = fn_82FF8938(stream, &b, 4)) != 1 ||
                        (status = fn_82FF8938(stream, &c, 4)) != 1 ||
                        (status = fn_82FF6B10(lbl_832642E8, id, a, b, c, 0)) != 1) {
                        goto groups_done;
                    }
                }
            }
        groups_done:
            blockCount = 0;
            if (status == 1 && (status = fn_82FF8938(stream, &blockCount, 4)) == 1) {
                for (i = 0; i < blockCount; i++) {
                    unsigned int b;
                    unsigned int a;
                    unsigned int count;
                    unsigned int size;
                    void *buffer;
                    if ((status = fn_82FF8938(stream, &b, 4)) != 1 ||
                        (status = fn_82FF8938(stream, &a, 4)) != 1 ||
                        (status = fn_82FF8938(stream, &count, 4)) != 1) {
                        break;
                    }
                    if (count != 0) {
                        size = count * 12;
                        buffer = fn_82FA5060(lbl_831BC768, size);
                        if (buffer == 0) {
                            status = 2;
                            break;
                        }
                        status = fn_82FF8938(stream, buffer, size);
                        if (status == 1) {
                            status = fn_83019140(lbl_832642FC, b, a, buffer, count);
                        }
                        fn_82FA5190(lbl_831BC768, buffer);
                        if (status != 1) {
                            break;
                        }
                    }
                }
            }
            floatCount = 0;
            if (status == 1 && (status = fn_82FF8938(stream, &floatCount, 4)) == 1 && floatCount != 0) {
                do {
                    unsigned int key;
                    float value;
                    if ((status = fn_82FF8938(stream, &key, 4)) != 1 ||
                        (status = fn_82FF8938(stream, &value, 4)) != 1) {
                        break;
                    }
                    fn_83017318(lbl_832642FC, key, value);
                } while (--floatCount != 0);
            }
        }
    }
    return status;
}
