#include <stdio.h>
#include <stdlib.h>

static int flush_processor(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 95) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", flush_processor(95, 95));
    return 0;
}
