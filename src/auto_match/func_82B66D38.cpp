struct Texel_82B66D38 {
    float r, g, b, a;

    Texel_82B66D38()
    {
    }
};

struct Volume_82B66D38 {
    struct Table {
        void *unused;
        void (*Get)(Volume_82B66D38 *, unsigned int y, unsigned int z, Texel_82B66D38 *row);
        void (*Set)(Volume_82B66D38 *, unsigned int y, unsigned int z, Texel_82B66D38 *row);
    } *vt;

    int unused;
    int format;
    char padding[0x5c];
    unsigned int width, height, depth;
};

struct Filter_82B66D38 {
    Volume_82B66D38 *source;
    Volume_82B66D38 *dest;
    unsigned int flags;
};

struct Weight_82B66D38 {
    unsigned int index;
    float factor;
};

struct Weights_82B66D38 {
    unsigned int stride;
    Weight_82B66D38 weights[1];
};

struct Row_82B66D38 {
    Texel_82B66D38 *pixels;
    Row_82B66D38 *next;
    unsigned int remaining;

    Row_82B66D38() : pixels(0), next(0), remaining(0)
    {
    }

    ~Row_82B66D38()
    {
        delete[] pixels;
    }
};

extern "C" {
Weights_82B66D38 *fn_82B661E0(unsigned int source, unsigned int target, int wrap);
void *memset(void *dest, int value, unsigned int size);
}

static __forceinline Weights_82B66D38 *Next(Weights_82B66D38 *weights)
{
    return (Weights_82B66D38 *)((char *)weights + weights->stride);
}

static __forceinline float Clamp(float value, float low, float high)
{
    if (value < low) {
        return low;
    }
    if (value < high) {
        return value;
    }
    return high;
}

extern "C" int fn_82B66D38(Filter_82B66D38 *filter)
{
    Weights_82B66D38 *vertical = 0;
    Row_82B66D38 *rows = 0;
    Row_82B66D38 *available = 0;
    Texel_82B66D38 *sourceRow = 0;
    int result;

    if (filter->dest->depth != 1 || filter->source->depth != 1) {
        return 0x80004005;
    }
    Volume_82B66D38 *source = filter->source;
    int wrapX = (filter->flags & 0x10000) == 0;
    int wrapY = (filter->flags & 0x20000) == 0;
    Weights_82B66D38 *horizontal = fn_82B661E0(source->width, filter->dest->width, wrapX);
    if (horizontal != 0) {
        vertical = fn_82B661E0(filter->source->height, filter->dest->height, wrapY);
        if (vertical != 0) {
            Weights_82B66D38 *horizontalEnd = Next(horizontal);
            Weights_82B66D38 *verticalEnd = Next(vertical);
            rows = new Row_82B66D38[filter->dest->height];
            if (rows == 0) {
                goto noMemory;
            }
            sourceRow = new Texel_82B66D38[filter->source->width];
            if (sourceRow == 0) {
                goto noMemory;
            }
            Weights_82B66D38 *verticalBegin = (Weights_82B66D38 *)vertical->weights;
            Weights_82B66D38 *nextY;
            for (Weights_82B66D38 *y = verticalBegin; y < verticalEnd; y = nextY) {
                nextY = Next(y);
                Weight_82B66D38 *limit = (Weight_82B66D38 *)nextY;
                for (Weight_82B66D38 *w = y->weights; w < limit; ++w) {
                    ++rows[w->index].remaining;
                }
            }
            unsigned int sy = 0;
            for (Weights_82B66D38 *y = verticalBegin; y < verticalEnd; ++sy, y = nextY) {
                nextY = Next(y);
                Weight_82B66D38 *limit = (Weight_82B66D38 *)nextY;
                for (Weight_82B66D38 *w = y->weights; w < limit; ++w) {
                    Row_82B66D38 *row = &rows[w->index];
                    if (row->pixels == 0) {
                        if (available != 0) {
                            row->pixels = available->pixels;
                            available->pixels = 0;
                            available = available->next;
                        } else {
                            row->pixels = new Texel_82B66D38[filter->dest->width];
                            if (row->pixels == 0) {
                                goto noMemory;
                            }
                        }
                        memset(row->pixels, 0, filter->dest->width * sizeof(Texel_82B66D38));
                    }
                }
                filter->source->vt->Get(filter->source, sy, 0, sourceRow);
                Texel_82B66D38 *sample = sourceRow;
                Weights_82B66D38 *nextX;
                for (Weights_82B66D38 *x = (Weights_82B66D38 *)horizontal->weights; x < horizontalEnd;
                     ++sample, x = nextX) {
                    nextX = Next(x);
                    for (Weight_82B66D38 *wy = y->weights; wy < limit; ++wy) {
                        Texel_82B66D38 *row = rows[wy->index].pixels;
                        Weight_82B66D38 *last = (Weight_82B66D38 *)nextX;
                        for (Weight_82B66D38 *wx = x->weights; wx < last; ++wx) {
                            float factor = wx->factor * wy->factor;
                            row[wx->index].r += sample->r * factor;
                            row[wx->index].g += sample->g * factor;
                            row[wx->index].b += sample->b * factor;
                            row[wx->index].a += sample->a * factor;
                        }
                    }
                }
                for (Weight_82B66D38 *w = y->weights; w < limit; ++w) {
                    Row_82B66D38 *row = &rows[w->index];
                    if (--row->remaining == 0) {
                        unsigned int format = filter->source->format;
                        switch (format) {
                        case 1:
                            for (unsigned int i = 0; i < filter->dest->width; ++i) {
                                row->pixels[i].r = Clamp(row->pixels[i].r, 0.0f, 1.0f);
                                row->pixels[i].g = Clamp(row->pixels[i].g, 0.0f, 1.0f);
                                row->pixels[i].b = Clamp(row->pixels[i].b, 0.0f, 1.0f);
                                row->pixels[i].a = Clamp(row->pixels[i].a, 0.0f, 1.0f);
                            }
                            break;
                        case 2:
                            for (unsigned int i = 0; i < filter->dest->width; ++i) {
                                row->pixels[i].r = Clamp(row->pixels[i].r, -1.0f, 1.0f);
                                row->pixels[i].g = Clamp(row->pixels[i].g, -1.0f, 1.0f);
                                row->pixels[i].b = Clamp(row->pixels[i].b, -1.0f, 1.0f);
                                row->pixels[i].a = Clamp(row->pixels[i].a, 0.0f, 1.0f);
                            }
                            break;
                        case 3:
                            for (unsigned int i = 0; i < filter->dest->width; ++i) {
                                row->pixels[i].r = Clamp(row->pixels[i].r, -1.0f, 1.0f);
                                row->pixels[i].g = Clamp(row->pixels[i].g, -1.0f, 1.0f);
                                row->pixels[i].b = Clamp(row->pixels[i].b, -1.0f, 1.0f);
                                row->pixels[i].a = Clamp(row->pixels[i].a, -1.0f, 1.0f);
                            }
                            break;
                        }
                        filter->dest->vt->Set(filter->dest, w->index, 0, row->pixels);
                        row->next = available;
                        available = row;
                    }
                }
            }
            result = 0;
            goto done;
        noMemory:
            result = 0x8007000e;
            goto done;
        }
    }
    result = 0x80004005;
done:
    delete[] rows;
    operator delete(vertical);
    operator delete(horizontal);
    delete[] sourceRow;
    /* The common cleanup also calls the deallocator with a null pointer in this 2D path. */
    operator delete(0);
    return result;
}
