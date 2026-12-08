#include <new>
#include <vector>

struct Element_82628520 {
    int data[1];
};

struct Vec2_8227F358 {
    float x;
    float y;
};

struct Quad_8227F358 {
    Vec2_8227F358 corners[4];
};

struct Desc_8227F358 {
    char pad0[8];
    Vec2_8227F358 position;
    Vec2_8227F358 size;
    char pad18[0x58 - 0x18];
};

struct Body_8227F358 {
    Quad_8227F358 quad;
    Vec2_8227F358 offset;
    Vec2_8227F358 velocity;
    float scale;
    int visible;
    int kind;

    __forceinline Body_8227F358(const Quad_8227F358 *source, Vec2_8227F358 zero)
    {
        int i;

        offset = zero;
        velocity = zero;
        visible = 1;
        kind = 3;
        scale = 1.0f;
        for (i = 0; i < 4; i++) {
            quad.corners[i] = source->corners[i];
        }
    }
};

struct Links_8227F358 {
    int first;
    int last;

    Links_8227F358() : first(0), last(0) {}
};

struct Shape_8227F358 : Body_8227F358 {
    Links_8227F358 links;

    __forceinline Shape_8227F358(const Quad_8227F358 *source, Vec2_8227F358 zero)
        : Body_8227F358(source, zero)
    {
    }
};

struct Layer_8227F358 {
    char pad0[0x4c];
    std::vector<Element_82628520> shapes;
};

struct Panel_8227F358 {
    int links[4];
    void *owner;
    Desc_8227F358 desc;
    int pad6c;
    Shape_8227F358 *shape;
    Quad_8227F358 quad;
    char pad94[0xf4 - 0x94];
    int padF4;
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_8227F578(Panel_8227F358 *self);
Layer_8227F358 **fn_82275128(void);
}

static bool Contains(Layer_8227F358 *layer, Shape_8227F358 *shape)
{
    Element_82628520 *it;

    for (it = layer->shapes._Myfirst; it != layer->shapes._Mylast; it++) {
        if ((unsigned int)it->data[0] == (unsigned int)shape) {
            return true;
        }
    }
    return false;
}

extern "C" Panel_8227F358 *fn_8227F358(Panel_8227F358 *self, Desc_8227F358 *desc, void *owner)
{
    Vec2_8227F358 zero;
    int i;

    self->owner = owner;
    self->links[0] = 0;
    self->links[1] = 0;
    self->links[2] = 0;
    self->links[3] = 0;
    self->desc = *desc;
    self->pad6c = 0;
    self->padF4 = 0;
    self->quad.corners[0] = self->desc.position;
    self->quad.corners[1] = self->desc.position;
    self->quad.corners[1].x += self->desc.size.x;
    self->quad.corners[2] = self->quad.corners[1];
    self->quad.corners[2].y += self->desc.size.y;
    self->quad.corners[3] = self->quad.corners[0];
    self->quad.corners[3].y += self->desc.size.y;
    zero.y = 0.0f;
    zero.x = 0.0f;
    self->shape = new (fn_8265C9E0(sizeof(Shape_8227F358))) Shape_8227F358(&self->quad, zero);
    fn_8227F578(self);
    for (i = 0; i < 2; i++) {
        Layer_8227F358 *layer = fn_82275128()[i];
        Element_82628520 element;

        element.data[0] = (int)self->shape;
        if (!Contains(layer, self->shape)) {
            layer->shapes.push_back(element);
        }
    }
    return self;
}
