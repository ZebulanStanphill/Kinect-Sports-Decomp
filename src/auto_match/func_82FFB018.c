/* Soundbank HIRC section loader: reads the object count, dispatches each
   8-byte object header through the object-type switch (or optional external
   fallback hook), and skips any unrecognized object payload. */

typedef struct Reader_82FFB018 {
    int unk0;
    char stream[4]; /* 0x04 */
} Reader_82FFB018;

typedef struct Context_82FFB018 {
    char pad0[0x34];
    char check[4]; /* 0x34 */
} Context_82FFB018;

typedef struct Header_82FFB018 {
    int type;          /* 0x00 */
    unsigned int size; /* 0x04 */
} Header_82FFB018;

typedef struct Index_82FFB018 {
    char pad0000[0x4];
    char table0004[0xfdc];
    char table0fe0[0x648];
    char table1628[4];
} Index_82FFB018;

typedef int (*FallbackFn_82FFB018)(Header_82FFB018 *header, Context_82FFB018 *ctx, void *arg3);

extern int fn_82FF8938(void *stream, void *dst, unsigned int size);
extern void fn_82FF8988(void *stream, unsigned int size, unsigned int *skipped);
extern unsigned char fn_8301A5D0(void *vec, unsigned int count);
extern int fn_82FFAD90(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx);
extern int fn_82FFAEF8(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx);
extern int fn_82FFE810(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *arg3);
extern int fn_82FFE980(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFEA78(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFEB70(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFEC68(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFAB30(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx,
                       unsigned int *out, int flag, unsigned int id);
extern int fn_82FFAC60(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx);
extern int fn_82FFED60(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFEE58(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFEF50(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *table);
extern int fn_82FFF050(Reader_82FFB018 *reader, Header_82FFB018 *header, Context_82FFB018 *ctx, void *arg3);

extern Index_82FFB018 *lbl_832642E0;
extern FallbackFn_82FFB018 lbl_83264338;

int fn_82FFB018(Reader_82FFB018 *reader, Context_82FFB018 *ctx, void *arg3)
{
    unsigned int count = 0;
    unsigned int skipped;
    unsigned int outId;
    Header_82FFB018 header;
    int status;
    unsigned int i;
    unsigned char warned;

    status = fn_82FF8938(reader->stream, &count, 4);
    if (status == 1 && count != 0) {
        status = fn_8301A5D0(ctx->check, count) ? 1 : 2;
    }

    warned = 0;
    for (i = 0; i < count && status == 1; i++) {
        status = fn_82FF8938(reader->stream, &header, 8);
        if (status == 1) {
            switch (header.type) {
            case 3:
                status = fn_82FFAD90(reader, &header, ctx);
                break;
            case 4:
                status = fn_82FFAEF8(reader, &header, ctx);
                break;
            case 2:
                status = fn_82FFE810(reader, &header, ctx, arg3);
                break;
            case 5:
                status = fn_82FFE980(reader, &header, ctx, lbl_832642E0->table0004);
                break;
            case 6:
                status = fn_82FFEA78(reader, &header, ctx, lbl_832642E0->table0004);
                break;
            case 9:
                status = fn_82FFEB70(reader, &header, ctx, lbl_832642E0->table0004);
                break;
            case 7:
                status = fn_82FFEC68(reader, &header, ctx, lbl_832642E0->table0004);
                break;
            case 1:
                outId = 0;
                status = fn_82FFAB30(reader, &header, ctx, &outId, 1, 0);
                break;
            case 8:
                status = fn_82FFAC60(reader, &header, ctx);
                break;
            case 14:
                status = fn_82FFED60(reader, &header, ctx, lbl_832642E0->table0fe0);
                break;
            case 15:
                status = fn_82FFEE58(reader, &header, ctx, lbl_832642E0->table1628);
                break;
            case 16:
                status = fn_82FFEF50(reader, &header, ctx, lbl_832642E0->table0004);
                break;
            case 17:
                status = fn_82FFF050(reader, &header, ctx, arg3);
                break;
            default:
                if (lbl_83264338 != 0) {
                    status = lbl_83264338(&header, ctx, arg3);
                    if (status != 3) {
                        break;
                    }
                } else {
                    if (!warned &&
                        (header.type == 10 || header.type == 11 || header.type == 12 || header.type == 13)) {
                        warned = 1;
                    }
                }
                skipped = 0;
                fn_82FF8988(reader->stream, header.size, &skipped);
                if (skipped != header.size) {
                    status = 7;
                }
                break;
            }
        }
    }

    return status;
}
