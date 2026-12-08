struct Point_8268D008 {
    float x, y;
};

struct Matrix_8268CD40 {
    float M[2][3];

    Matrix_8268CD40(const Matrix_8268CD40 &m)
    {
        M[0][0] = m.M[0][0];
        M[0][1] = m.M[0][1];
        M[0][2] = m.M[0][2];
        M[1][0] = m.M[1][0];
        M[1][1] = m.M[1][1];
        M[1][2] = m.M[1][2];
    }

    void SetInverse(const Matrix_8268CD40 &m);

    void Transform(Point_8268D008 *result, const Point_8268D008 &p) const
    {
        result->x = M[0][0] * p.x + M[0][1] * p.y + M[0][2];
        result->y = M[1][0] * p.x + M[1][1] * p.y + M[1][2];
    }

    void TransformByInverse(Point_8268D008 *result, const Point_8268D008 &p) const;
};

void Matrix_8268CD40::TransformByInverse(Point_8268D008 *result, const Point_8268D008 &p) const
{
    Matrix_8268CD40 m(*this);
    m.SetInverse(Matrix_8268CD40(*this));
    m.Transform(result, p);
}
