typedef struct Element_83037EB8 {
    int word0;
    int word1;
} Element_83037EB8;

typedef struct Array_83037EB8 {
    Element_83037EB8 *begin;
    Element_83037EB8 *end;
    int capacity;

    int Grow(int extra);
} Array_83037EB8;

extern "C" int lbl_831BC768;
extern "C" void *fn_82FA5060(int heap, unsigned int size);
extern "C" int fn_82FA5190(int heap, void *memory);

int Array_83037EB8::Grow(int extra)
{
    int capacity = extra + this->capacity;
    Element_83037EB8 *memory =
        (Element_83037EB8 *)fn_82FA5060(lbl_831BC768, capacity * sizeof(Element_83037EB8));
    int count;
    if (memory == 0) {
        return 0;
    }
    count = this->end - this->begin;
    if (this->begin != 0) {
        unsigned int index;
        for (index = 0; index < count; index++) {
            memory[index] = this->begin[index];
        }
        fn_82FA5190(lbl_831BC768, this->begin);
    }
    this->begin = memory;
    this->capacity = capacity;
    this->end = memory + count;
    return 1;
}
