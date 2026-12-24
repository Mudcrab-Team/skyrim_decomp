// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionedfda0.
// Functionedfda0: GUESS(low); the name is our own, the body is adapted from the code the .cpp names
// basis, diagonal, subdiagonal, iteration, c, s, previous, sum, delta, root, lower, upper, inverseLength, axis, ratio, rootLength, offDiagonal, shiftedDiagonal, correction, projectedOffDiagonal, middle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
#pragma once

#include <cmath>

// Diagonalises the symmetric tridiagonal matrix in diagonal and subdiagonal; false when it does not converge.
bool Functionedfda0(float basis[][3], float diagonal[3], float subdiagonal[2]);
