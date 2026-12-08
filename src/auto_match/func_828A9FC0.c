typedef struct Element_828A9FC0 {
    unsigned __int64 first;
    unsigned __int64 second;
} Element_828A9FC0;

typedef struct Array_828A9FC0 {
    Element_828A9FC0 *begin;
    Element_828A9FC0 *end;
    Element_828A9FC0 *capacity;
} Array_828A9FC0;

typedef struct Owner_828A9FC0 {
    char unknown[0x188];
    Array_828A9FC0 elements;
} Owner_828A9FC0;

extern unsigned char fn_828ACD00(Owner_828A9FC0 *);
extern unsigned char fn_828ACC40(Owner_828A9FC0 *);
extern unsigned char fn_828ACCE8(Owner_828A9FC0 *);
extern unsigned char fn_828A9448(Owner_828A9FC0 *);
extern void fn_828A94B0(Owner_828A9FC0 *, Element_828A9FC0 *);

static __forceinline Element_828A9FC0 *Copy_828A9FC0(Element_828A9FC0 *first, Element_828A9FC0 *last,
                                                     Element_828A9FC0 *destination)
{
    for (; first != last; ++first, ++destination) {
        *destination = *first;
    }
    return destination;
}

static __forceinline void Clear_828A9FC0(Array_828A9FC0 *array)
{
    Element_828A9FC0 *last = array->end;
    if (array->begin != last) {
        array->end = Copy_828A9FC0(last, last, array->begin);
    }
}

void fn_828A9FC0(Owner_828A9FC0 *self)
{
    unsigned char clear = fn_828ACD00(self) || fn_828ACC40(self);
    unsigned char notify = fn_828ACCE8(self) && !fn_828A9448(self);
    if (clear) {
        Clear_828A9FC0(&self->elements);
    } else if (notify) {
        Element_828A9FC0 *item;
        for (item = self->elements.begin; item != self->elements.end; ++item) {
            fn_828A94B0(self, item);
        }
        Clear_828A9FC0(&self->elements);
    }
}
