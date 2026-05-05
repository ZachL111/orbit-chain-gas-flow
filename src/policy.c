#include "policy.h"

enum {
    THRESHOLD = 167,
    RISK_PENALTY = 6,
    LATENCY_PENALTY = 2,
    WEIGHT_BONUS = 5
};

int score_signal(Signal signal) {
    return signal.demand * 2 + signal.capacity + signal.weight * WEIGHT_BONUS
        - signal.latency * LATENCY_PENALTY - signal.risk * RISK_PENALTY;
}

const char *classify_signal(Signal signal) {
    return score_signal(signal) >= THRESHOLD ? "accept" : "review";
}
