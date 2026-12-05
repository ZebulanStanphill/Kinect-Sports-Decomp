typedef struct Element_82FF5F98 {
    int word0;
    int word1;
    int word2;
    int word3;
} Element_82FF5F98;

typedef struct Array_82FF5F98 {
    Element_82FF5F98 *begin;
    Element_82FF5F98 *end;
    int capacity;

    int Grow(int extra);
} Array_82FF5F98;

extern "C" int lbl_831BC768;
extern "C" void *fn_82FA5060(int heap, unsigned int size);
extern "C" int fn_82FA5190(int heap, void *memory);

int Array_82FF5F98::Grow(int extra)
{
    int capacity = extra + this->capacity;
    Element_82FF5F98 *memory =
        (Element_82FF5F98 *)fn_82FA5060(lbl_831BC768, capacity * sizeof(Element_82FF5F98));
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
