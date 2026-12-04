/* FUN_005b6c34 @ 005b6c34  depth=1 */

void FUN_005b6c34(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char local_3c [16];
  char local_2c [28];
  
  pcVar2 = strrchr(param_1,0x2e);
  strcpy(local_2c,pcVar2 + 1);
  pcVar2 = strrchr(param_1,0x2f);
  pcVar3 = strchr(pcVar2,0x2e);
  pcVar2 = pcVar3 + 1;
  _itoa(0,local_3c,10);
  pcVar3[1] = '[';
  pcVar3[2] = '\0';
  strcat(pcVar2,local_3c);
  uVar4 = 0xffffffff;
  pcVar5 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  (pcVar3 + ~uVar4)[0] = ']';
  (pcVar3 + ~uVar4)[1] = '\0';
  uVar4 = 0xffffffff;
  pcVar5 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  (pcVar3 + ~uVar4)[0] = '.';
  (pcVar3 + ~uVar4)[1] = '\0';
  strcat(pcVar2,local_2c);
  return;
}


