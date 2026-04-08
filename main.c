#include  <stdio.h>
#include  <stdlib.h>
#include <string.h>

#define  max 100
typedef struct {
char devicename[50];
char mac[50];
char ip [50];
}
deviceinfo;

void prase_line (char *line, deviceinfo *device)
{
char  *key;
char *value;
 
key =strtok(line,"=");
value = strtok(NULL,"\n");
if (key == NULL || value == NULL)
return;

if (strcmp(key,"devicename")==0)
{
strcpy(device->devicename,value);
}

else if (strcmp(key,"ip")==0)
{
strcpy (device->ip,value);
}
else if (strcmp(key,"mac")==0)
{
strcpy(device->mac,value);
}
}
void read_file(const char*filename, deviceinfo *device)
{
FILE *fp = fopen(filename,"r");
if(fp==NULL){
printf("Error in openning the file...\n");
return;
}
char line [max];
while (fgets(line, sizeof(line),fp))
{
prase_line(line,device);
}
fclose(fp);
}
void print(deviceinfo *device)
{
printf("\nDEVICE Information\n");
printf("device name: %s\n",device->devicename);
printf("ip: %s\n",device->ip);
printf("mac: %s\n",device->mac);
}
int main ()
{
deviceinfo device;
read_file("config.txt",&device);
print(&device);
return 0;
}


