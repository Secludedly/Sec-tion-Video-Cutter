/* FUN_00602f44 @ 00602f44  depth=0 */
/*   str: File Name :  */
/*   str: File Name :  */
/*   str: File Time :  */
/*   str: File Time :  */
/*   str: File Size :  */
/*   str: File Size :  */

void FUN_00602f44(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auVar8 [4];
  undefined1 local_4a0 [4];
  char local_49c [1024];
  char local_9c [140];
  
  if (((DAT_021bfca8 == 0) || (iVar2 = *(int *)(DAT_021bfca8 + 0xe4), iVar2 == 0)) ||
     (*(int *)(iVar2 + 0xb8) != 4)) {
    return;
  }
  pcVar6 = *(char **)(DAT_021bfca8 + 0x10c);
  local_4a0 = (undefined1  [4])local_49c;
  pcVar5 = "File Name : ";
  pcVar7 = (char *)local_4a0;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  strcat((char *)local_4a0,pcVar6);
  strcat(local_49c,*(char **)(iVar2 + 0x98));
  uVar4 = 0xffffffff;
  auVar8 = local_4a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 1);
  } while (cVar1 != '\0');
  *(undefined2 *)(local_4a0 + ~uVar4 + 3) = 10;
  uVar4 = 0xffffffff;
  auVar8 = local_4a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 1);
  } while (cVar1 != '\0');
  pcVar6 = "File Time : ";
  pcVar5 = local_4a0 + ~uVar4 + 3;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  strcpy(local_9c,*(char **)(iVar2 + 0x9c));
  strcat(local_49c,local_9c);
  uVar4 = 0xffffffff;
  auVar8 = local_4a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 1);
  } while (cVar1 != '\0');
  *(undefined2 *)(local_4a0 + ~uVar4 + 3) = 10;
  uVar4 = 0xffffffff;
  auVar8 = local_4a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 1);
  } while (cVar1 != '\0');
  pcVar6 = "File Size : ";
  pcVar5 = local_4a0 + ~uVar4 + 3;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  strcpy(local_9c,*(char **)(iVar2 + 0xa0));
  strcat(local_49c,local_9c);
  FUN_019967b0(local_49c);
  return;
}


