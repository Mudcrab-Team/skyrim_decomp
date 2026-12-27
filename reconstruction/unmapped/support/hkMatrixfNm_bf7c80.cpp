// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation and, for the copy assignment in the header, from CommonLibSSE-NG; adapted bodies: hkMatrixfNm_bf7c80::setMul and hkVector4f_bf7c80::operator=.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf7c80 hkMatrixfNm_bf7c80::setMul
// CI hash: 0xbf7c80 ?setMul@hkMatrixfNm_bf7c80@@QEAAXAEBU1@0@Z
// Labels: hkMatrixfNm_bf7c80.h.
// a, b, innerSize, numRowVecs, dst, bColumn, numBlocks, remainder, bColumnStride, c, i, j, col, src, total, bv: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_a_o2.cpp:9
// Adapted bodies: hkMatrixfNm_bf7c80::setMul, from src/f4staging/f4blk_1418c0000_a_o2.cpp (0x1418ca320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkMatrixfNm_bf7c80.h"

// Makes this matrix the product a times b, four rows at a time.
void hkMatrixfNm_bf7c80::setMul(const hkMatrixfNm_bf7c80& a, const hkMatrixfNm_bf7c80& b)
{
    setSize(a.m_numRows, b.m_numCols);
    const hkVector4f_bf7c80* bColumn = b.m_elements.begin();
    hkVector4f_bf7c80* dst = m_elements.begin();
    const int innerSize = b.m_numRows;
    const int numBlocks = innerSize >> 2;
    const int remainder = innerSize & 3;
    const int numRowVecs = (a.m_numRows + 3) >> 2;
    const int bColumnStride = (innerSize + 3) >> 2;
    for (int c = 0; c < b.m_numCols; c++) {
        for (int i = 0; i < numRowVecs; i++) {
            const hkVector4f_bf7c80* col = a.m_elements.begin() + i;
            const hkVector4f_bf7c80* src = bColumn;
            hkVector4f_bf7c80 total;
            total.setZero();
            for (int j = 0; j < numBlocks; j++) {
                const hkVector4f_bf7c80 bv = *src++;
                total.addMul(Broadcast_bf7c80<0>(bv), *col);
                col += numRowVecs;
                total.addMul(Broadcast_bf7c80<1>(bv), *col);
                col += numRowVecs;
                total.addMul(Broadcast_bf7c80<2>(bv), *col);
                col += numRowVecs;
                total.addMul(Broadcast_bf7c80<3>(bv), *col);
                col += numRowVecs;
            }
            if (remainder) {
                const hkVector4f_bf7c80 bv = *src;
                switch (remainder) {
                case 3:
                    total.addMul(Broadcast_bf7c80<2>(bv), col[numRowVecs * 2]);
                case 2:
                    total.addMul(Broadcast_bf7c80<1>(bv), col[numRowVecs]);
                case 1:
                    total.addMul(Broadcast_bf7c80<0>(bv), col[0]);
                }
            }
            *dst++ = total;
        }
        bColumn += bColumnStride;
    }
}
