// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x43bc70 Function43bc70
// Adapted bodies: the matrix constructor, operator+ and operator=, from unmapped/support/Matrix43e0e0 and unmapped/support/Matrix_43df90 (this project).
#include "FreeFunction_43bc70.h"

// Blends each table of the two sets by the weight; an empty table of the first set gives an empty one, and on request the second layer is copied from the first set.
void Function43bc70(float a_weight, const MatrixPairs43bc70& a_first, const MatrixPairs43bc70& a_second, MatrixPairs43bc70& a_result, bool a_copySecondLayer)
{
    for (std::int32_t layer = 0; layer < kLayerCount43bc70; ++layer) {
        for (std::int32_t part = 0; part < kPartCount43bc70; ++part) {
            if (a_first.layers[layer][part].rows != 0 && a_first.layers[layer][part].columns != 0) {
                a_result.layers[layer][part].Resize(a_first.layers[layer][part].rows, a_first.layers[layer][part].columns);
                if (layer == kCopiedLayer43bc70 && a_copySecondLayer) {
                    a_result.layers[kCopiedLayer43bc70][part] = a_first.layers[kCopiedLayer43bc70][part];
                } else {
                    a_result.layers[layer][part] = a_first.layers[layer][part] * (1.0f - a_weight) + a_second.layers[layer][part] * a_weight;
                }
            } else {
                a_result.layers[layer][part].Resize(0, 0);
            }
        }
    }
}
