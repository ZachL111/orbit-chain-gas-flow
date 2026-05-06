#include "domain_review.h"
#include <assert.h>
#include <string.h>

int main(void) {
    DomainReview item = {59, 43, 19, 49};
    assert(domain_review_score(item) == 153);
    assert(strcmp(domain_review_lane(item), "ship") == 0);
    return 0;
}
