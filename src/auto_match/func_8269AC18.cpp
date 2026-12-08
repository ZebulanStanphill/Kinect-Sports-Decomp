struct Matrix_8269AC18 {
    float values[6];
};

struct Bounds_8269AC18 {
    float values[4];
    Bounds_8269AC18();
};

class Node_8269AC18
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual Bounds_8269AC18 GetBounds(const Matrix_8269AC18 &matrix);
    virtual void Slot30();
    virtual void Slot34();
    virtual void *GetShape();

    char pad04[0x1c];
    Node_8269AC18 *parent; /* 0x20 */
    char pad24[0x20];
    Matrix_8269AC18 matrix; /* 0x44 */
};

extern "C" void fn_8268CF60(float *dst, float *src);
extern "C" void fn_8268CC00(float *matrix);
extern "C" void *fn_8267BED0(Node_8269AC18 *heap, unsigned int bytes, int *tag);

class Shape_8269AC18
{
  public:
    Shape_8269AC18(void *shape, const Matrix_8269AC18 &local, const Matrix_8269AC18 &parent, float scale,
                   const Bounds_8269AC18 &bounds);

    static __forceinline void *operator new(unsigned int size, void *storage)
    {
        return storage;
    }
};

extern "C" void *fn_8269AC18(Node_8269AC18 *self, float scale)
{
    int tag;
    Matrix_8269AC18 accumulated;
    Node_8269AC18 *node = self->parent;
    accumulated.values[0] = self->matrix.values[0];
    accumulated.values[1] = self->matrix.values[1];
    accumulated.values[2] = self->matrix.values[2];
    accumulated.values[3] = self->matrix.values[3];
    accumulated.values[4] = self->matrix.values[4];
    accumulated.values[5] = self->matrix.values[5];
    for (; node != 0; node = node->parent) {
        if (node->GetShape() != 0) {
            Matrix_8269AC18 identity;
            fn_8268CC00(identity.values);
            const Bounds_8269AC18 &bounds = node->GetBounds(identity);
            tag = 0x109;
            void *object = fn_8267BED0(self, 0x16c, &tag);
            if (object != 0) {
                const Matrix_8269AC18 *local = &node->matrix;
                void *shape = node->GetShape();
                return new (object) Shape_8269AC18(shape, *local, accumulated, scale, bounds);
            }
            break;
        }
        fn_8268CF60(accumulated.values, node->matrix.values);
    }
    return 0;
}
