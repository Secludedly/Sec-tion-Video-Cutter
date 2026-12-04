/* FUN_019f157c @ 019f157c  depth=0 */
/*   str: %dx%dx%d */
/*   str: Dimension :  */
/*   str: Dimension :  */
/*   str: Format :  */
/*   str: Format :  */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_019f157c(int param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_1a8 [256];
  char local_a8 [128];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20 [4];
  
  uVar5 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_01a06ea4(param_2,~uVar5 - 1,local_1a8,0x100);
  if (iVar3 != 0) {
    param_2 = local_1a8;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 == (int *)0x0) {
LAB_019f15dd:
    piVar4 = *(int **)(param_1 + 0x78);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x78);
    if (piVar2 != piVar4) {
      (**(code **)(*piVar2 + 4))(piVar2);
      goto LAB_019f15dd;
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = FUN_005fc110(0,param_2,param_1 + 0x70,param_1 + 0x74,0,param_1 + 0x80,param_1 + 0x84,
                       param_1 + 0x88,param_1 + 0x8c);
  *(int *)(param_1 + 0x78) = iVar3;
  local_20[0] = *(undefined4 *)(param_1 + 0x18);
  local_24 = *(undefined4 *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x90) = 0;
    return;
  }
  iVar3 = FUN_005fc110(iVar3,0,local_20,&local_24,0,param_1 + 0x80,param_1 + 0x84,param_1 + 0x88,
                       local_28);
  *(int *)(param_1 + 0x7c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x24) = iVar3;
  }
  *param_3 = local_20[0];
  *param_4 = local_24;
  strcpy((char *)(param_1 + 0x90),param_2);
  if (DAT_021bc980 == 0) {
    return;
  }
  DAT_021bc9a0 = 0x656d614e;
  _DAT_021bc9a4 = 0x203a20;
  strcat((char *)&DAT_021bc9a0,(char *)(param_1 + 0x90));
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_021bc9a0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x207c2020;
  *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar5 + 3) = 0x20;
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_021bc9a0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = "Dimension : ";
  pcVar7 = (char *)(~uVar5 + 0x21bc99f);
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  sprintf(local_a8,"%dx%dx%d",*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
          *(undefined4 *)(param_1 + 0x88));
  strcat((char *)&DAT_021bc9a0,local_a8);
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_021bc9a0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x207c2020;
  *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar5 + 3) = 0x20;
  uVar5 = 0xffffffff;
  pcVar6 = (char *)&DAT_021bc9a0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = "Format : ";
  pcVar7 = (char *)(~uVar5 + 0x21bc99f);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 == 2) {
    uVar5 = 0xffffffff;
    pcVar6 = (char *)&DAT_021bc9a0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x706d42;
  }
  else if (iVar3 < 3) {
    if (iVar3 == 1) {
      uVar5 = 0xffffffff;
      pcVar6 = (char *)&DAT_021bc9a0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x776152;
      if (DAT_021bc984 == 0) {
        return;
      }
      goto LAB_019f1884;
    }
LAB_019f183e:
    uVar5 = 0xffffffff;
    pcVar6 = (char *)&DAT_021bc9a0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x6e6b6e55;
    *(undefined4 *)((int)&DAT_021bc9a0 + ~uVar5 + 3) = 0x6e776f;
  }
  else if (iVar3 == 3) {
    uVar5 = 0xffffffff;
    pcVar6 = (char *)&DAT_021bc9a0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x676e50;
  }
  else {
    if (iVar3 != 4) goto LAB_019f183e;
    uVar5 = 0xffffffff;
    pcVar6 = (char *)&DAT_021bc9a0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar5 + 0x21bc99f) = 0x6765704a;
    *(undefined1 *)((int)&DAT_021bc9a0 + ~uVar5 + 3) = 0;
  }
  if (DAT_021bc984 == 0) {
    return;
  }
LAB_019f1884:
  FUN_019fc838(DAT_021bc984);
  return;
}


