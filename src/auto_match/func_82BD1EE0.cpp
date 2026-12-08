extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);

struct Arena_82B7BD28;
extern "C" unsigned int fn_82B7BD28(Arena_82B7BD28 *, int);

struct Entry_82BD1EE0 {
    unsigned char data[12];
};

struct Owner_82BD1EE0 {
    char pad0[0x5b0];
    Arena_82B7BD28 *arena;
};

struct Buffer_82BD1EE0 {
    int first;
    int last;
    int limit;
    int padc;
    int filled;
    int count;
    int offset;
    int flags;
    int end;

    static __forceinline void *operator new(unsigned int size, Arena_82B7BD28 *arena)
    {
        Arena_82B7BD28 **memory = (Arena_82B7BD28 **)fn_82B7BD28(arena, size + sizeof(arena));
        *memory = arena;
        return memory + 1;
    }

    __forceinline Buffer_82BD1EE0()
    {
        limit = 0;
        offset = 0;
        last = 0x40000000;
        flags = 0;
    }
};

struct Build_82BD1EE0 {
    Buffer_82BD1EE0 *output;
    int count;
    int previous;
    Owner_82BD1EE0 *owner;
    int initialTag;
    unsigned char scratch[0x17c];
};

extern "C" void fn_82BD1BE8(Build_82BD1EE0 *, Entry_82BD1EE0 *);
extern "C" void fn_82BD1DD0(Build_82BD1EE0 *, Buffer_82BD1EE0 *, int, Entry_82BD1EE0 *);

extern "C" Buffer_82BD1EE0 *fn_82BD1EE0(int count, Entry_82BD1EE0 *entries, Owner_82BD1EE0 *owner)
{
    Build_82BD1EE0 build;
    Buffer_82BD1EE0 *output;
    int i;

    build.initialTag = 0;
    memset(build.scratch, 0, sizeof(build.scratch));
    memcpy(&entries[count], (const char *)&build + 0x10, sizeof(*entries));
    output = new (owner->arena) Buffer_82BD1EE0;
    output->count = 0;
    build.previous = -1;
    count++;
    output->end = 0;
    build.count = 0;
    output->filled = 0;
    build.owner = owner;
    output->first = -1;
    output->last = -2;
    build.output = output;
    for (i = 0; i < count; ++i) {
        if (build.output == 0) {
            build.output = output;
            build.count++;
        }
        build.previous = i - 1;
        fn_82BD1BE8(&build, entries);
        fn_82BD1DD0(&build, output, i, entries);
    }
    return output;
}
