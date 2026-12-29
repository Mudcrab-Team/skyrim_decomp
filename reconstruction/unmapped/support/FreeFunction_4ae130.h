// Source exposure: mixed (the DirectXMath header of the Windows SDK; the pinned image listing).
// Code origin: original; the compared body is the library's own inline routine, which the compiler writes into this unit.
// SPDX-License-Identifier: CC0-1.0
// XMMATRIX, FXMMATRIX, XMVECTOR, XMMatrixInverse: DirectXMath, a part of the Windows SDK whose headers the unit includes
// MatrixInverse4ae130, a_determinant, a_matrix: GUESS(low)
#pragma once

#include <DirectXMath.h>

// Inverts a matrix and, when asked to, gives its determinant.
DirectX::XMMATRIX __vectorcall MatrixInverse4ae130(DirectX::XMVECTOR* a_determinant, DirectX::FXMMATRIX a_matrix);
