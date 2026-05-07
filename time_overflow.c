#include <stdio.h>
#include <time.h>
#include <limits.h>

int main() {
    printf("Size of time_t: %zu bytes\n", sizeof(time_t));

    time_t max = (time_t)LLONG_MAX;
    printf("Max time_t value: %lld\n", (long long)max);
    printf("As date: %s\n", ctime(&max));

    return 0;
}
