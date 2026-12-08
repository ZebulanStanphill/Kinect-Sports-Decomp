// Builds the animation elements of an avatar from the clips whose names start with a prefix.
// Clip names end in "_"-separated tags (e1..e3, dive, fwd, left, right); the original splits them
// with boost::algorithm::split and walks the parts with BOOST_REVERSE_FOREACH.
#include <vector>
#include <memory>
#include <string>
#include <new>

struct Clip_822DB128 {
    char name[0x40]; /* 0x00 */
    int length;      /* 0x40 */
    int data;        /* 0x44 */
};

struct Chunk_822DB128 {
    unsigned short size; /* 0x00 */
    unsigned short pad2;
    float weight; /* 0x04 */
    char pad8[4];
    unsigned short id; /* 0x0c */
    unsigned short pade;
    unsigned int kind; /* 0x10 */
};

struct Element_8232C8B8 {
    int index;            /* 0x00 */
    int length;           /* 0x04 */
    int data;             /* 0x08 */
    Clip_822DB128 *clip;  /* 0x0c */
    float weight;         /* 0x10 */
    int kind;             /* 0x14 */
    float blendIn;        /* 0x18 */
    float blendOut;       /* 0x1c */
    unsigned int flags;   /* 0x20 */
    unsigned int variant; /* 0x24 */

    __forceinline Element_8232C8B8(const int &index, int length, int data, Clip_822DB128 *clip, float weight,
                                   int kind, float blendIn, float blendOut, unsigned int flags,
                                   unsigned int variant)
    {
        this->weight = weight;
        this->blendIn = blendIn;
        this->blendOut = blendOut;
        this->clip = clip;
        this->kind = kind;
        this->data = data;
        this->length = length;
        this->index = index;
        this->flags = flags;
        this->variant = variant;
    }
};

typedef std::tr1::shared_ptr<Element_8232C8B8> ElementRef_822DB128;

// The out-of-line std::vector<shared_ptr<Element>>::push_back(shared_ptr &&) of the game.
template <> void std::vector<ElementRef_822DB128>::push_back(ElementRef_822DB128 &&);

struct ElementBlock_822DB128 {
    const void *vtable; /* 0x00 */
    long uses;          /* 0x04 */
    long weaks;         /* 0x08 */
    char element[0x28]; /* 0x0c */
};

struct RawRef_822DB128 {
    Element_8232C8B8 *ptr;      /* 0x00 */
    ElementBlock_822DB128 *rep; /* 0x04 */
};

struct ClipList_822DB128 {
    Clip_822DB128 **begin; /* 0x00 */
    Clip_822DB128 **end;   /* 0x04 */
    Clip_822DB128 **cap;   /* 0x08 */
};

struct Part_822DB128 {
    char text[0x1c];
};

struct Parts_822DB128 {
    Part_822DB128 *begin; /* 0x00 */
    Part_822DB128 *end;   /* 0x04 */
    Part_822DB128 *cap;   /* 0x08 */
};

struct AnyOf_822DB128 {
    union {
        char *dynamic;
        char fixed[8];
    } set; /* 0x00 */

    unsigned int size; /* 0x08 */
};

struct Bank_822DB128 {
    char pad00[0x24];
    void *clips; /* 0x24 */
};

struct Model_822DB128 {
    char pad000[0x118];
    Bank_822DB128 *bank; /* 0x118 */
};

struct Avatar_822DB128 {
    char pad000[0x9c];
    Model_822DB128 *model; /* 0x09c */
    char pad0a0[0x140 - 0xa0];
    std::vector<ElementRef_822DB128> elements; /* 0x140 */
};

extern "C" {
extern const char lbl_821AE598[];
extern const char lbl_821AC4B4[];
extern const char lbl_821ADAE0[];
extern const char lbl_821ADAE8[];

void *memmove(void *dst, const void *src, unsigned int size);
void *fn_8265C9E0(unsigned int size);
void fn_8265CA20(void *p);
void fn_822315A0(void *rep);
ClipList_822DB128 *fn_8255FD70(ClipList_822DB128 *out, void *clips, const char *prefix);
Chunk_822DB128 *fn_8251F720(int *data, int flags);
void fn_8251FA58(Chunk_822DB128 *chunk);
void fn_822DC6A0(char *first, char *last, int count);
void fn_822DB628(Parts_822DB128 *parts, const char **text, AnyOf_822DB128 *separators);
bool fn_822BD338(const Part_822DB128 *part, const char *text);
void fn_822DB5D0(Parts_822DB128 *parts);
void fn_822DB128(Avatar_822DB128 *self, const std::string *prefix);
}

static __forceinline Chunk_822DB128 *FindChunk(Chunk_822DB128 *chunk, unsigned int id)
{
    while (chunk->id != 0) {
        if (chunk->id == id) {
            return chunk;
        }
        chunk = (Chunk_822DB128 *)((char *)chunk + chunk->size);
    }
    return 0;
}

static __forceinline void Sort(char *first, char *last)
{
    fn_822DC6A0(first, last, last - first);
}

static __forceinline bool AtEnd(Clip_822DB128 **cursor, Clip_822DB128 **const &end)
{
    return cursor == end;
}

void fn_822DB128(Avatar_822DB128 *self, const std::string *prefix)
{
    int index;
    Clip_822DB128 **end;
    RawRef_822DB128 ref;
    AnyOf_822DB128 separators;
    Parts_822DB128 parts;
    ClipList_822DB128 clips;
    Clip_822DB128 **cursor;
    Clip_822DB128 *clip;
    Chunk_822DB128 *chunk;
    Chunk_822DB128 *info;
    Part_822DB128 *base;
    Part_822DB128 *part;
    ElementBlock_822DB128 *block;
    unsigned int variant;
    unsigned int flags;
    float weight;
    int kind;

    fn_8255FD70(&clips, self->model->bank->clips, prefix->c_str());
    index = 0;
    end = clips.end;
    for (cursor = clips.begin; !AtEnd(cursor, end); ++cursor) {
        const char *text;

        clip = *cursor;
        variant = 0;
        flags = 0;
        text = clip->name;
        chunk = fn_8251F720(&clip->data, 0);
        info = FindChunk(chunk, 0x14);
        weight = info->weight;
        switch (info->kind) {
        case 0:
            kind = 0;
            break;
        case 1:
            kind = 1;
            break;
        case 2:
            kind = 2;
            break;
        }
        fn_8251FA58(chunk);
        parts.begin = 0;
        parts.end = 0;
        parts.cap = 0;
        separators.set.dynamic = 0;
        separators.size = 1;
        memmove(separators.set.fixed, lbl_821AC4B4, 1);
        Sort(separators.set.fixed, separators.set.fixed + separators.size);
        fn_822DB628(&parts, &text, &separators);
        for (base = parts.end; base != parts.begin; --base) {
            part = base - 1;
            if (fn_822BD338(part, "e1")) {
                variant = 1;
            } else if (fn_822BD338(part, "e2")) {
                variant = 2;
            } else if (fn_822BD338(part, "e3")) {
                variant = 3;
            }
        }
        if (fn_822BD338(parts.end - 1, "dive")) {
            for (base = parts.end; base != parts.begin; --base) {
                part = base - 1;
                if (fn_822BD338(part, "fwd")) {
                    flags |= 1;
                }
                if (fn_822BD338(part, lbl_821ADAE0)) {
                    flags |= 2;
                } else if (fn_822BD338(part, lbl_821ADAE8)) {
                    flags |= 4;
                }
            }
        }
        block = (ElementBlock_822DB128 *)fn_8265C9E0(sizeof(ElementBlock_822DB128));
        if (block != 0) {
            block->vtable = lbl_821AE598;
            block->uses = 1;
            block->weaks = 1;
            new (block->element) Element_8232C8B8(index, clip->length, clip->data, clip, weight, kind, 1.1f,
                                                  1.5f, flags, variant);
        } else {
            block = 0;
        }
        ref.ptr = (Element_8232C8B8 *)block->element;
        ref.rep = block;
        self->elements.push_back(std::move(*(ElementRef_822DB128 *)&ref));
        if (ref.rep != 0) {
            fn_822315A0(ref.rep);
        }
        ++index;
        fn_822DB5D0(&parts);
    }
    if (clips.begin != 0) {
        fn_8265CA20(clips.begin);
    }
}
