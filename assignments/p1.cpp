#include <iostream>
#include <cstdio>

using namespace std;

int main(int argc,char **argv)
{
    FILE *fp=fopen(argv[1],"r");
    for (int i=2;i<argc;i++)
    {
        FILE *ds=fopen(argv[i],"w");
        int ch;
        while ((ch=fgetc(fp))!=EOF)
        {
            fputc(ch,ds);
        }

        rewind(fp);
        fclose(ds);
    }

    fclose(fp);
}

