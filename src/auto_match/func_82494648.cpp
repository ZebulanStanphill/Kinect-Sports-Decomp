#include <vector>

struct Object_82494648 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Update(float value, int first, int second);
};

struct Element_82494B00 {
    Object_82494648 *object;
};

template <> void std::vector<Element_82494B00>::push_back(const Element_82494B00 &);

typedef struct Collection_82494648 {
    int unused;
    std::vector<Element_82494B00> elements; /* 0x04 */
    int context;                            /* 0x14 */
} Collection_82494648;

typedef struct Self_82494648 {
    int unused;
    Collection_82494648 *collection; /* 0x04 */
    float *value;                    /* 0x08 */
    int *first;                      /* 0x0c */
    int *second;                     /* 0x10 */
} Self_82494648;

typedef struct Key_82494648 {
    char pad[0x10];
    int enabled;
} Key_82494648;

extern "C" void fn_824944A0(Object_82494648 ***out, Object_82494648 **begin, Object_82494648 **end,
                            Key_82494648 **key);
extern "C" void *fn_8248F890(unsigned int size);
extern "C" Object_82494648 *fn_824985E8(void *memory, Key_82494648 **key, int context);

static __forceinline Object_82494648 **Find_82494648(Self_82494648 *self, Key_82494648 **key)
{
    Object_82494648 **found;
    fn_824944A0(&found, ((Object_82494648 ***)&self->collection->elements)[0],
                ((Object_82494648 ***)&self->collection->elements)[1], key);
    return found;
}

extern "C" void fn_82494648(Self_82494648 *self, Key_82494648 **key)
{
    Object_82494648 **found;
    if ((*key)->enabled != 0) {
        found = Find_82494648(self, key);
        if (found != ((Object_82494648 ***)&self->collection->elements)[1]) {
            Object_82494648 *existing = *found;
            existing->Update(*self->value, *self->first, *self->second);
        } else {
            void *memory = fn_8248F890(0x68);
            Element_82494B00 element;
            if (memory != 0)
                element.object = fn_824985E8(memory, key, self->collection->context);
            else
                element.object = 0;
            element.object->Update(*self->value, *self->first, *self->second);
            self->collection->elements.push_back(element);
        }
    }
}
