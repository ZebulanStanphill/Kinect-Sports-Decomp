struct IntArray_82679C40;
struct Obj_82679C40;

extern "C" void fn_826792B0(IntArray_82679C40 *array, unsigned int newSize);
extern "C" void fn_826776A0(Obj_82679C40 *obj, int value);

struct IntArray_82679C40 {
    int *data;
    unsigned int size;

    unsigned int GetSize() const
    {
        return size;
    }

    int &operator[](unsigned int i)
    {
        return data[i];
    }

    void Resize(unsigned int newSize)
    {
        fn_826792B0(this, newSize);
    }

    void PopBack()
    {
        Resize(size - 1);
    }
};

struct Obj_82679C40 {
    char pad[0x1d0];
    int current;
    IntArray_82679C40 stack;
};

extern "C" void fn_82679C40(Obj_82679C40 *self)
{
    if (self->stack.GetSize() != 0) {
        int value = 0;
        for (int i = (int)self->stack.GetSize() - 1; i >= 0; i--) {
            if (self->stack[i] > 2) {
                value = self->stack[i];
                break;
            }
        }
        self->stack.PopBack();
        if (value != self->current) {
            self->current = value;
            fn_826776A0(self, value);
        }
    }
}
