/* Parses a "%d,%d,%d,%d,%d,%d,%s" record: six counters (the first three scaled by 100), a rate derived from
   the last three, and four comma-separated digit strings. */

typedef struct Digits_829D3AB0 {
    int vals[20];       /* 0x00 */
    unsigned int count; /* 0x50 */
} Digits_829D3AB0;

typedef struct Record_829D3AB0 {
    int first;                 /* 0x00 */
    int second;                /* 0x04 */
    int third;                 /* 0x08 */
    unsigned int high;         /* 0x0c: fifth value */
    unsigned int low;          /* 0x10: fourth value */
    unsigned int total;        /* 0x14 */
    unsigned int rate;         /* 0x18 */
    Digits_829D3AB0 digits[4]; /* 0x1c */
} Record_829D3AB0;

extern int fn_82F67FE8(const char *src, const char *fmt, ...);
extern char *fn_82F68958(char *string, const char *control, char **context);
extern int fn_829D3A28(const char *s, Digits_829D3AB0 *o);

int fn_829D3AB0(const char *text, Record_829D3AB0 *record)
{
    char buffer[120];
    char *context;
    char *token0;
    char *token1;
    char *token2;
    char *token3;
    int result;

    if (fn_82F67FE8(text, "%d,%d,%d,%d,%d,%d,%s", &record->first, &record->second, &record->third,
                    &record->low, &record->high, &record->total, buffer, sizeof(buffer)) != 7) {
        return (int)0x80004005;
    }
    record->first *= 100;
    record->second *= 100;
    record->third *= 100;
    if (record->high <= record->low) {
        record->rate = 0;
    } else {
        record->rate = record->total / (record->high - record->low);
    }
    context = 0;
    token0 = fn_82F68958(buffer, ",", &context);
    token1 = fn_82F68958(context, ",", &context);
    token2 = fn_82F68958(context, ",", &context);
    token3 = context;
    result = fn_829D3A28(token0, &record->digits[0]);
    if (result < 0) {
        return result;
    }
    result = fn_829D3A28(token1, &record->digits[1]);
    if (result < 0) {
        return result;
    }
    result = fn_829D3A28(token2, &record->digits[2]);
    if (result < 0) {
        return result;
    }
    return fn_829D3A28(token3, &record->digits[3]);
}
