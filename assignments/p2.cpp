/*//2. WAP to reverse the content of a file
#include<iostream>
#include<cstdio>
using namespace std;
int main(int argc,char **argv)
{
	FILE *fp=fopen(argv[1],"r");
	
	int c=0;
	while(fgetc(fp)!=EOF)
	{
		c++;
	}

	cout<<"c=="<<c<<endl;

	char *s=new char[c+1];	
	rewind(fp);

	int i=0;
	int ch;
	while(ch=fgetc(fp)!=EOF)
	{
		s[i++]=ch;
	}

	s[i]='\0';

	while(*s)
	{
		cout<<"\n\ns=="<<*s<<endl;
		s++;
	}

}

*/


#include <iostream>
#include <cstdio>
using namespace std;

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        cout << "Usage: ./a.out filename\n";
        return 1;
    }

    FILE *fp = fopen(argv[1], "r+");
    if (fp == NULL)
    {
        perror("File open failed");
        return 1;
    }

    int c = 0, ch;
    while ((ch = fgetc(fp)) != EOF)
        c++;

    cout << "Total characters = " << c << endl;
    char *s = new char[c + 1];
    rewind(fp);
    int i = 0;
    while ((ch = fgetc(fp)) != EOF)
        s[i++] = ch;

    s[i] = '\0';
    cout << "\nReversed content:\n";
    for (int j = c - 1; j >= 0; j--)
	{
		fputc(s[j],fp);
        	cout << s[j];
	}
    cout << endl;
    delete[] s;
    fclose(fp);
    return 0;
}

