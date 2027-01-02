typedef struct Object Object;

typedef struct Environment {
    char pad[0x78];
    char *strings;
} Environment;

struct Object {
    Environment *(**vtable)(Object *);
    int refs;
};

typedef struct String {
    int pad[2];
    int refs;
} String;

typedef struct Value {
    unsigned char kind;
    String *str;
    int data[2];
} Value;

typedef struct List {
    Value *data;
    int count, capacity;
} List;

typedef struct Event {
    int id, type;
    Object *target, *other;
    int a, b;
    short c;
    unsigned char d;
    signed char e;
    unsigned char f, g;
    int h, i;
    unsigned char flag;
    void (*callback)(void);
    List args;
    int end;
} Event;

extern void fn_827255B0(void);
extern char *fn_826A7398(Environment *);
extern Event *fn_826F74F8(void *, int, Event *);
extern void fn_82681728(String **, void *, const char *);
extern void fn_826CD420(List *, Value *);
extern void fn_82696330(Value *);
extern void fn_826944C8(String *);
extern Value *fn_82695520(Value *, Object *);
extern Event *fn_82700248(void *, int);
extern void fn_8267C498(Object *);
extern void fn_826CD840(List *, List *);
extern void fn_8269A990(Value *, int);
extern void fn_8267BE38(Value *);
extern void fn_826CECC8(Event *);

void fn_827299B8(char *member)
{
    Object *obj = (Object *)(member - 0xd8);
    Environment *env = obj->vtable[23](obj);
    Event event;
    char *manager;
    event.a = 0;
    event.b = 0;
    event.c = 0;
    event.d = 0;
    event.e = -1;
    event.f = 0;
    event.g = 0;
    event.flag = 0;
    ++obj->refs;
    event.h = 0;
    event.i = 0;
    event.args.data = 0;
    event.args.count = 0;
    event.target = obj;
    event.args.capacity = 0;
    event.id = 0;
    event.end = 0;
    event.type = 4;
    event.other = 0;
    event.callback = fn_827255B0;
    manager = fn_826A7398(env);
    if (!fn_826F74F8(manager + 0xa2c, 4, &event)) {
        List list;
        String *name, *str;
        Value first, second;
        Event *entry;
        Value *data;
        char *strings = env->strings;
        list.data = 0;
        list.count = 0;
        list.capacity = 0;
        fn_82681728(&name, strings + 0x254, "onScroller");
        first.kind = 5;
        str = name;
        first.str = str;
        ++str->refs;
        fn_826CD420(&list, &first);
        fn_82696330(&first);
        if (--str->refs == 0)
            fn_826944C8(str);
        fn_826CD420(&list, fn_82695520(&second, obj));
        fn_82696330(&second);
        manager = fn_826A7398(env);
        entry = fn_82700248(manager + 0xa2c, 4);
        entry->type = 4;
        ++obj->refs;
        if (entry->target)
            fn_8267C498(entry->target);
        {
            Object **target = &entry->target;
            *target = obj;
        }
        if (entry->other)
            fn_8267C498(entry->other);
        entry->other = 0;
        entry->callback = fn_827255B0;
        fn_826CD840(&entry->args, &list);
        data = list.data;
        fn_8269A990(data, list.count);
        fn_8267BE38(data);
    }
    fn_826CECC8(&event);
}
