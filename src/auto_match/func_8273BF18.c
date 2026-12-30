extern __int64 _abs64(__int64);

typedef struct Date {
    char pad[0x48];
    __int64 time;
    int ms, year, yday, offset;
} Date;

typedef struct Context {
    int pad;
    void *result;
    char *node;
    char reserved[12];

    struct Env {
        char pad[0x78];
        char *root;
    } *env;
} Context;

typedef struct String {
    int pad[2];
    int refs;
} String;

typedef struct Buffer {
    int type;
    char *data;
    unsigned size;
} Buffer;

extern unsigned char fn_82695468(Context *, int);
extern void fn_826954C0(Context *, const char *, int, int);
extern unsigned char fn_82739680(int);
extern int lbl_82011DF0[];
extern const char *lbl_831565D0[];
extern int fn_8273BDD8(Buffer *, const char *, const char **, const char **, int *, int *, int *, int *,
                       int *, int *, int *);
extern String *fn_82694700(void *, const char *);
extern void fn_82681838(void *, String **);
extern void fn_826944C8(String *);

/* The formatting arguments are dead by the time the string reference is created. */
typedef union DateTemp {
    struct DateFields {
        int hours;
        const char *weekday;
        int day;
        int seconds;
        int tzHours;
        int tzMinutes;
        int minutes;
    } fields;

    String *value;
} DateTemp;

static __forceinline void formatDate(Date *d, Context *ctx)
{
    char text[128];
    DateTemp tmp;
    String *s;
    int month, i, leap, ms, offset;

    Buffer out;

    month = 0;
    tmp.fields.day = 0;
    i = 0;
    leap = fn_82739680(d->year);
    for (; i < 12; i++) {
        if (d->yday < lbl_82011DF0[leap * 12 + i]) {
            month = i;
            tmp.fields.day = d->yday - (i ? lbl_82011DF0[leap * 12 + i - 1] : 0) + 1;
            break;
        }
    }
    if (d->time >= 0)
        tmp.fields.weekday = lbl_831565D0[(d->time / 86400000 + 4) % 7];
    else
        tmp.fields.weekday = lbl_831565D0[((3 - _abs64(d->time) / 86400000) % 7 + 7) % 7];
    ms = d->ms;
    offset = d->offset;
    tmp.fields.tzMinutes = offset % 3600000 / 60000;
    tmp.fields.tzHours = offset / 3600000;
    tmp.fields.seconds = ms % 60000 / 1000;
    tmp.fields.minutes = ms % 3600000 / 60000;
    tmp.fields.hours = ms / 3600000;
    out.type = 2;
    out.data = text;
    out.size = 128;
    fn_8273BDD8(&out, "{0} {1} {2:2} {3:02}:{4:02}:{5:02} GMT{6:+03}{7:02} {8}", &tmp.fields.weekday,
                &lbl_831565D0[7] + month, &tmp.fields.day, &tmp.fields.hours, &tmp.fields.minutes,
                &tmp.fields.seconds, &tmp.fields.tzHours, &tmp.fields.tzMinutes, &d->year);
    s = fn_82694700(ctx->env->root + 0x254, text);
    {
        int refs = s->refs;
        tmp.value = s;
        s->refs = refs + 1;
    }
    fn_82681838(ctx->result, &tmp.value);
    if (--s->refs == 0)
        fn_826944C8(s);
}

void fn_8273BF18(Context *ctx)
{
    Date *d;

    if (!fn_82695468(ctx, 0x23)) {
        fn_826954C0(ctx, "Date", 0, 0);
        return;
    }
    d = ctx->node ? (Date *)(ctx->node - 16) : 0;
    formatDate(d, ctx);
}
