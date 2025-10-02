#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
	if (argc == 2) {
		printf("%s", argv[1]);
        printf("\n");
        return 0;
	}
	else {
		printf("Usage : %s <argument>\n", argv[0]);
		return 1;
	}
}
