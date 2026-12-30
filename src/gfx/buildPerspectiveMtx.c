#include "common.h"

extern void guMtxIdentF(float mf[4][4]);
extern float cosFloat(float angle);
extern float sinFloat(float angle);

/* Builds a perspective projection matrix into mf for a vertical field of view (fovy, degrees), aspect ratio and near/far planes, scales every entry by scale, and optionally returns a normalisation factor in perspNorm. */
void buildPerspectiveMtx(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale)
{
    float cotHalfFovy;
    int i, j;

    guMtxIdentF(mf);

    fovy *= 3.1415926 / 180.0;
    cotHalfFovy = cosFloat(fovy / 2) / sinFloat(fovy / 2);

    mf[0][0] = cotHalfFovy / aspect;
    mf[1][1] = cotHalfFovy;
    mf[2][2] = (near + far) / (near - far);
    mf[2][3] = -1;
    mf[3][2] = (2 * near * far) / (near - far);
    mf[3][3] = 0;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            mf[i][j] *= scale;

    if (perspNorm != (u16 *) NULL) {
        if (near + far <= 2.0) {
            *perspNorm = (u16) 0xFFFF;
        } else {
            *perspNorm = (u16) ((2.0 * 65536.0) / (near + far));
            if (*perspNorm <= 0)
                *perspNorm = (u16) 0x0001;
        }
    }
}
