#include <stdio.h>

int main() {
    int result;
    result = rename("Pushkal.txt", "Ayesha.txt");

    if (result == 0) {
        printf("File renamed successfully.");
    } else {
        printf("Unable to rename the file.");
    }

    return 0;
}
