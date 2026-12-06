// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTObjectArenaDtor_01: GUESS(low); standin BSTObjectArena destructor shard
// 0x20ab60 BSTObjectArenaDtor_01_ns::Arena_20ab60::~Arena_20ab60
// CI hash: 0x20ab60 ??1Arena_20ab60@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x20aca0 BSTObjectArenaDtor_01_ns::Arena_20aca0::~Arena_20aca0
// CI hash: 0x20aca0 ??1Arena_20aca0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x244d60 BSTObjectArenaDtor_01_ns::Arena_244d60::~Arena_244d60
// CI hash: 0x244d60 ??1Arena_244d60@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x3de580 BSTObjectArenaDtor_01_ns::Arena_3de580::~Arena_3de580
// CI hash: 0x3de580 ??1Arena_3de580@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x42a1f0 BSTObjectArenaDtor_01_ns::Arena_42a1f0::~Arena_42a1f0
// CI hash: 0x42a1f0 ??1Arena_42a1f0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x42a330 BSTObjectArenaDtor_01_ns::Arena_42a330::~Arena_42a330
// CI hash: 0x42a330 ??1Arena_42a330@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x506c00 BSTObjectArenaDtor_01_ns::Arena_506c00::~Arena_506c00
// CI hash: 0x506c00 ??1Arena_506c00@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x50d080 BSTObjectArenaDtor_01_ns::Arena_50d080::~Arena_50d080
// CI hash: 0x50d080 ??1Arena_50d080@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x512670 BSTObjectArenaDtor_01_ns::Arena_512670::~Arena_512670
// CI hash: 0x512670 ??1Arena_512670@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x51dfb0 BSTObjectArenaDtor_01_ns::Arena_51dfb0::~Arena_51dfb0
// CI hash: 0x51dfb0 ??1Arena_51dfb0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0xbc6010 BSTObjectArenaDtor_01_ns::Arena_bc6010::~Arena_bc6010
// CI hash: 0xbc6010 ??1Arena_bc6010@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0xbe2eb0 BSTObjectArenaDtor_01_ns::Arena_be2eb0::~Arena_be2eb0
// CI hash: 0xbe2eb0 ??1Arena_be2eb0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0xbe3160 BSTObjectArenaDtor_01_ns::Arena_be3160::~Arena_be3160
// CI hash: 0xbe3160 ??1Arena_be3160@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0xfd42f0 BSTObjectArenaDtor_01_ns::Arena_fd42f0::~Arena_fd42f0
// CI hash: 0xfd42f0 ??1Arena_fd42f0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x107a3a0 BSTObjectArenaDtor_01_ns::Arena_107a3a0::~Arena_107a3a0
// CI hash: 0x107a3a0 ??1Arena_107a3a0@BSTObjectArenaDtor_01_ns@@QEAA@XZ
// 0x1174ce0 BSTObjectArenaDtor_01_ns::Arena_1174ce0::~Arena_1174ce0
// CI hash: 0x1174ce0 ??1Arena_1174ce0@BSTObjectArenaDtor_01_ns@@QEAA@XZ

#include "BSTObjectArenaDtor_01.h"

namespace BSTObjectArenaDtor_01_ns {

Arena_20ab60::~Arena_20ab60() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_20aca0::~Arena_20aca0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_244d60::~Arena_244d60() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_3de580::~Arena_3de580() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_42a1f0::~Arena_42a1f0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_42a330::~Arena_42a330() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_506c00::~Arena_506c00() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_50d080::~Arena_50d080() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_512670::~Arena_512670() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_51dfb0::~Arena_51dfb0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_bc6010::~Arena_bc6010() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_be2eb0::~Arena_be2eb0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_be3160::~Arena_be3160() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_fd42f0::~Arena_fd42f0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_107a3a0::~Arena_107a3a0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

Arena_1174ce0::~Arena_1174ce0() noexcept {
    while (count) { PopFront(); --count; }
    while (head) {
        PageT* p = head;
        PageT* nxt = p->next;
        if (p == curPage) {
            writePtr = nullptr; readPtr = nullptr; tailPtr = &head; curPage = nullptr;
        } else {
            readPtr = reinterpret_cast<std::uint8_t*>(nxt);
        }
        FreePage(p);
        head = nxt;
    }
    tailPtr = &head; curPage = nullptr; writePtr = nullptr; readPtr = nullptr;
    while (freeList) {
        PageT* p = freeList; PageT* nxt = p->next; FreePage(p); freeList = nxt;
    }
}

} // namespace BSTObjectArenaDtor_01_ns
