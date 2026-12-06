struct Vec2 {
    float x;
    float y;

    Vec2()
    {
    }

    Vec2(float px, float py) : x(px), y(py)
    {
    }

    Vec2 &operator=(const Vec2 &other)
    {
        x = other.x;
        y = other.y;
        return *this;
    }

    Vec2 operator-(const Vec2 &other) const
    {
        return Vec2(x - other.x, y - other.y);
    }
};

struct Mat23 {
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    void TransformPoint(Vec2 &out, const Vec2 &in) const;
};

extern "C" void fn_8268D008(const Mat23 *matrix, Vec2 *out, const Vec2 *in);
extern "C" const Vec2 *fn_827A0C20(void *view);

struct Size_8272D2A0 {
    int width;
    int height;
};

struct Owner_8272D2A0 {
    char pad0[0x44];
    Mat23 matrix;
    char pad5c[0x84 - 0x5C];
    Size_8272D2A0 *size;
    char pad88[0xA0 - 0x88];
    void *view;
};

struct Point_8272D2A0 {
    double x;
    double y;
    char pad10[0x31 - 0x10];
    unsigned char flags6 : 6;
    unsigned char hasY : 1;
    unsigned char hasX : 1;
};

/* Maps a point in twips through the owner's matrices; unset coordinates default to the owner's size. */
extern "C" void fn_8272D2A0(Owner_8272D2A0 *owner, Point_8272D2A0 *point)
{
    Mat23 *matrix = &owner->matrix;
    Vec2 in(point->hasX ? (float)(point->x * 20.0) : (float)owner->size->width,
            point->hasY ? (float)(point->y * 20.0) : (float)owner->size->height);
    Vec2 local;
    Vec2 out;

    fn_8268D008(matrix, &local, &in);
    in = local;
    in = in - *fn_827A0C20(owner->view);
    matrix->TransformPoint(out, in);
    if (point->hasX) {
        point->x = out.x * 0.05f;
        point->hasX = 1;
    }
    if (point->hasY) {
        point->y = out.y * 0.05f;
        point->hasY = 1;
    }
}
