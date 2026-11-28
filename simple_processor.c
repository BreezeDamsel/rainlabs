#include <stdio.h>
#include <stdlib.h>

static int flush_parser(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 46) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", flush_parser(46, 46));
    return 0;
}
