#include <hk/hook/Trampoline.h>

#include "externals/ca/coin_athlon/CourceStatus.h"

HkTrampoline<void, ca::coin_athlon::CourceStatus*, int> AthlonWorkLapCountHook = hk::hook::trampoline([](ca::coin_athlon::CourceStatus* board, int maxLap){
    AthlonWorkLapCountHook.orig(board, 20);
});

extern "C" void hkMain() {
    AthlonWorkLapCountHook.installAtPtr(pun<void*>(&ca::coin_athlon::CourceStatus::SetMaxLap));
}

