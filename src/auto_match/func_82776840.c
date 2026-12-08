typedef struct Element_82776840 {
    float start;

    struct {
        float y, z, w, a, b, c, d;
    } rest;

    int extra;
} Element_82776840;

typedef struct Vector_82776840 {
    Element_82776840 *data;
    unsigned int size;
} Vector_82776840;

extern void fn_82775758(void *self, void *source, unsigned int size);

void fn_82776840(Vector_82776840 *self, unsigned int size)
{
    unsigned int oldSize = self->size;

    fn_82775758(self, self, size);
    if (size > oldSize) {
        Element_82776840 *element = self->data + oldSize;
        unsigned int count = size - oldSize;
        unsigned int index = 0;
        if (count != 0) {
            Element_82776840 *tail = element;
            do {
                if (element != 0) {
                    element->start = 0.0f;
                    tail->rest.y = 0.0f;
                    tail->rest.z = 0.0f;
                    tail->rest.w = 0.0f;
                    tail->rest.a = 0.0f;
                    tail->rest.b = 0.0f;
                    tail->rest.c = 0.0f;
                    tail->rest.d = 0.0f;
                }
                index++;
                element++;
                tail++;
            } while (index < count);
        }
    }
}
