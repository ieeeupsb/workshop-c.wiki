#include <stdio.h>

struct Demo {
	int a, b, c;
};

struct Demo* create_demo(int a, int b, int c) {
	struct Demo d = {a, b, c};
	return &d;
}

int main() {
	struct Demo *d = create_demo(1, 245, -100);
	printf("%d %d %d\n", d->a, d->b, d->c);
}
