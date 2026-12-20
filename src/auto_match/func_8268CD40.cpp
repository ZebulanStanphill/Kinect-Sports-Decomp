struct Matrix_8268CD40 {
    float M[2][3];

    float GetDeterminant() const
    {
        return M[0][0] * M[1][1] - M[0][1] * M[1][0];
    }

    void SetIdentity()
    {
        M[0][0] = 1.0f;
        M[0][1] = 0.0f;
        M[0][2] = 0.0f;
        M[1][0] = 0.0f;
        M[1][1] = 1.0f;
        M[1][2] = 0.0f;
    }

    void SetInverse(const Matrix_8268CD40 &m);
};

void Matrix_8268CD40::SetInverse(const Matrix_8268CD40 &m)
{
    float det = m.GetDeterminant();
    if (det == 0.0f) {
        SetIdentity();
        M[0][2] = -m.M[0][2];
        M[1][2] = -m.M[1][2];
    } else {
        float invDet = 1.0f / det;
        M[0][0] = m.M[1][1] * invDet;
        M[1][1] = m.M[0][0] * invDet;
        M[0][1] = -m.M[0][1] * invDet;
        M[1][0] = -m.M[1][0] * invDet;
        M[0][2] = -(m.M[0][2] * M[0][0] + m.M[1][2] * M[0][1]);
        M[1][2] = -(m.M[0][2] * M[1][0] + m.M[1][2] * M[1][1]);
    }
}
