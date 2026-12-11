typedef struct String {
    char storage[0x20];
} String;

typedef struct Query {
    char storage[0x20];
} Query;

typedef struct Engine Engine;

struct Engine {
    void *(**operations)(Engine *, Query *, int);
};

extern String *fn_82230110(String *string, const char *text);
extern void fn_82230300(String *string, int initialized, int size);
extern void fn_82864898(Query *query);
extern void fn_828648F0(Query *query, String *string);
extern void *fn_82865100(void);
extern void fn_82865170(void);
extern String *fn_82865EE0(String *out, void *table, String *key, String *value);
extern void fn_82866418(void);
extern Engine *fn_828685D8(void);
extern int fn_82873BB8(int object, void *id, int type);
extern int fn_82878F88(void *id, int arg, int other);

unsigned int fn_82873C30(int object, int type, int value, int arg, int other)
{
    const char *name = "FFNonPos";
    const char *key = "SS";

    struct {
        String keyString, nameString, entry;
        Query query;
    } args;

    Engine *engine;
    void *id;

    fn_82230110(&args.nameString, name);
    fn_82230110(&args.keyString, key);
    fn_828648F0(&args.query, fn_82865EE0(&args.entry, fn_82865100(), &args.keyString, &args.nameString));
    fn_82230300(&args.entry, 1, 0);
    fn_82230300(&args.keyString, 1, 0);
    fn_82230300(&args.nameString, 1, 0);
    engine = fn_828685D8();
    id = engine->operations[0](engine, &args.query, value);
    if (fn_82878F88(id, arg, other) < 0) {
        fn_82864898(&args.query);
        return 0xa0120000;
    }
    if (fn_82873BB8(object, id, type) < 0) {
        fn_82865170();
        fn_82866418();
        fn_82864898(&args.query);
        return 0xa0120000;
    }
    fn_82864898(&args.query);
    return 0x20120000;
}
