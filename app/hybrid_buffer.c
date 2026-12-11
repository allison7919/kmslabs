#include <stdio.h>
#include <stdlib.h>

static int run_factory(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 36) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", run_factory(36, 36));
    return 0;
}
