/*
** EPITECH PROJECT, 2024
** open_file.c
** File description:
** opening file
*/

#include "../include/my.h"

char *open_maps(const char *maps)
{
    struct stat allocate;
    char *buffer;
    int fd;
    int read_size;

    if (stat(maps, &allocate) == -1)
        return NULL;
    buffer = malloc(sizeof(char) * (allocate.st_size + 1));
    if (buffer == NULL)
        return NULL;
    fd = open(maps, O_RDONLY);
    if (fd == -1)
        return NULL;
    read_size = read(fd, buffer, allocate.st_size);
    if (read_size == -1 || read_size == 0)
        return NULL;
    buffer[allocate.st_size] = '\0';
    close(fd);
    return buffer;
}
