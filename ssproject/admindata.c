#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>

struct admin {
    int id;
    char username[50];
    char password[50];
} a;

int main() {
    int fd = open("admin.txt", O_RDWR | O_CREAT | O_TRUNC, 0744);
    if (fd == -1) {
        perror("Error opening admin.txt");
        return 1;
    }

    // Default admin account
    a.id = 1;
    strcpy(a.username, "admin");
    strcpy(a.password, "admin123");

    write(fd, &a, sizeof(a));
    close(fd);

    printf("Admin account created successfully!\n");
    return 0;
}
