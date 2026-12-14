#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");

    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    char buf[1024];

    int size = (int)fread(buf, 1, 1024, fp);

    int idx;

    if (scanf("%d", &idx) != 1)
    {
        fclose(fp);
        return 0;
    }

    if (idx >= 0 && idx < size)
    {
        printf("%02x\n", buf[idx]);
    }
    else
    {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}
