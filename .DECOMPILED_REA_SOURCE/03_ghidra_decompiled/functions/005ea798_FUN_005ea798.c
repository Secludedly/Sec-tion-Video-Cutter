/* FUN_005ea798 @ 005ea798  depth=0 */
/*   str: 00:00:00.000 - 00:00:00.000 */
/*   str: 00:00:00.000 - 00:00:00.000 */
/*   str: len of lvstr is %d\n */

void FUN_005ea798(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6,char *param_7,char *param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char local_11c [268];
  
  pcVar4 = "00:00:00.000 - 00:00:00.000";
  puVar5 = (undefined4 *)&DAT_021bbac0;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06788(local_11c,0x100,param_2,~uVar3 - 1);
  if (iVar2 != 0) {
    param_2 = local_11c;
  }
  strcat((char *)&DAT_021bbac0,param_2);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  uVar3 = 0xffffffff;
  pcVar4 = param_3;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06788(local_11c,0x100,param_3,~uVar3 - 1);
  if (iVar2 != 0) {
    param_3 = local_11c;
  }
  strcat((char *)&DAT_021bbac0,param_3);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  strcat((char *)&DAT_021bbac0,param_6);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  strcat((char *)&DAT_021bbac0,param_7);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  strcat((char *)&DAT_021bbac0,param_8);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar3 + 0x21bbabf) = 9;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)&DAT_021bbac0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  printf("len of lvstr is %d\n",~uVar3 - 1);
  FUN_019af264(param_1,param_9,&DAT_021bbac0,0);
  return;
}


