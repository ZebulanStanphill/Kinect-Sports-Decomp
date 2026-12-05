struct Vec2_82BEEAC8 {
    float x;
    float y;

    Vec2_82BEEAC8(float px, float py) : x(px), y(py)
    {
    }
};

extern "C" Vec2_82BEEAC8 fn_82BEEAC8(const Vec2_82BEEAC8 *a, const Vec2_82BEEAC8 *b)
{
    return Vec2_82BEEAC8(a->x - b->x, a->y - b->y);
}
