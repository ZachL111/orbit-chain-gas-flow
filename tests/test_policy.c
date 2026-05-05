#include "policy.h"
#include <assert.h>
#include <string.h>

int main(void) {
    Signal signal_case_1 = {78, 107, 23, 24, 9};
    assert(score_signal(signal_case_1) == 118);
    assert(strcmp(classify_signal(signal_case_1), "review") == 0);
    Signal signal_case_2 = {63, 70, 25, 17, 4};
    assert(score_signal(signal_case_2) == 64);
    assert(strcmp(classify_signal(signal_case_2), "review") == 0);
    Signal signal_case_3 = {101, 71, 12, 24, 6};
    assert(score_signal(signal_case_3) == 135);
    assert(strcmp(classify_signal(signal_case_3), "review") == 0);
    return 0;
}
