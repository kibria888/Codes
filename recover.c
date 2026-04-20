#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

int main(int argc,char *argv[])

{
  if(argc!=2)
  {
      printf("Usage: ./recover FILE\n");
        return 1;
  }  
  FILE *input=fopen(argv[1],"w");
  uint8_t  buffer[512];

  int count=0;
  FILE *image=NULL;
  char filename[10];
while(fread(buffer,1,512,input)==512)
{
   if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff &&(buffer[3] & 0xf0) == 0xe0)
        {
            if(image!=NULL)
            {
                fclose(image);
            }
        sprintf(filename,"%03i",count);
        count++;
        image=fopen(filename,"w");
         if(image==NULL)
        {printf("cant open  file ");}

        fwrite(buffer,1,512,image)

        }
}
if(image!=NULL)
  {
    fclsose(image);
  }
fclose(input);


}