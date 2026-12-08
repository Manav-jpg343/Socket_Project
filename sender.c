
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

int main() {
    int client;
    struct sockaddr_in addr;
    char buffer[1024];

    client = socket(AF_INET, SOCK_STREAM, 0);

    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    addr.sin_addr.s_addr = htonl(INADDR_LOOPBACK);

    connect(client, (struct sockaddr *)&addr, sizeof(addr));

    printf("Connected to receiver!\n");
    printf("Enter data (END to finish):\n");

    while (fgets(buffer, sizeof(buffer), stdin)) {
        if (strcmp(buffer, "END\n") == 0 ||
            strcmp(buffer, "END") == 0)
            break;

        send(client, buffer, strlen(buffer), 0);
    }

    shutdown(client, SHUT_WR);
    close(client);

    return 0;
}
