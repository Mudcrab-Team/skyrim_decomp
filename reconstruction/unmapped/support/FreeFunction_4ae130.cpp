// Source exposure: mixed (the DirectXMath header of the Windows SDK; the pinned image listing).
// Code origin: original; the compared body is the library's own inline routine, which the compiler writes into this unit.
// SPDX-License-Identifier: CC0-1.0
// 0x4ae130 DirectX::XMMatrixInverse
// CI hash: 0x4ae130 ?XMMatrixInverse@DirectX@@YQ?AUXMMATRIX@1@PEAT__m128@@U21@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_4ae130.h"

// emission helper, not compared: calling the library's routine makes the compiler write it out
DirectX::XMMATRIX __vectorcall MatrixInverse4ae130(DirectX::XMVECTOR* a_determinant, DirectX::FXMMATRIX a_matrix)
{
    return DirectX::XMMatrixInverse(a_determinant, a_matrix);
}
