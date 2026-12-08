typedef struct Entry_82490EA0 {
    unsigned int key;
    float value;
} Entry_82490EA0;

typedef struct List_82490EA0 {
    void *vtable;
    Entry_82490EA0 *begin;
    Entry_82490EA0 *end;
} List_82490EA0;

unsigned int fn_82490EA0(List_82490EA0 *self, unsigned int key, float distance)
{
    Entry_82490EA0 *begin = self->begin;
    Entry_82490EA0 *end = self->end;
    Entry_82490EA0 *cursor = begin;
    while (end != cursor && cursor->key != key) {
        cursor++;
    }
    if (cursor == self->end) {
        return -1;
    }
    if (distance > 0.0f) {
        do {
            if (distance <= 0.0f) {
                break;
            }
            distance -= cursor->value;
            key = cursor->key;
            cursor++;
        } while (cursor != end);
    } else if (distance < 0.0f) {
        while (cursor != begin) {
            if (distance >= 0.0f) {
                break;
            }
            --cursor;
            if (cursor == begin) {
                break;
            }
            distance = cursor->value + distance;
        }
        if (cursor != end) {
            key = cursor->key;
        }
    }
    return key;
}
