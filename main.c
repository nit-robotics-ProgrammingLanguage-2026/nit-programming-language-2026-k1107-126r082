
#include <stdio.h>

int main(void)
{
    unsigned char data[1024];
    int index;
    size_t size;

    FILE *file = fopen("sample.bin", "rb");

    if (file == NULL)
    {
        puts("NG");
        return 0;
    }

    size = fread(data, 1, sizeof(data), file);
    fclose(file);

    if (scanf("%d", &index) != 1)
        return 0;

    if (index < 0 || (size_t)index >= size)
    {
        puts("NG");
        return 0;
    }

    printf("%02x\n", (unsigned int)data[index]);

    return 0;
}
