#include <stdio.h>
#include <stdlib.h>

static int render_resolver(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 22) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", render_resolver(22, 22));
    return 0;
}
