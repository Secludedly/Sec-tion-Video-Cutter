/* FUN_005f374c @ 005f374c  depth=0 */
/*   str: %dx%dx%d */
/*   str: Image File	*.{jpg,png,bmp,raw}\n */
/*   str: Image File	*.{jpg,png,bmp,raw}\n */
/*   str: Dimension :  */
/*   str: Dimension :  */
/*   str: Format :  */
/*   str: Format :  */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f374c(void)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  HWND hWnd;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  RECT *pRVar12;
  int local_3bc;
  int local_3b8;
  char *local_3b4;
  char *local_3b0;
  undefined4 local_3ac [65];
  char local_2a8 [256];
  char local_1a8 [256];
  RECT local_a8 [8];
  undefined1 local_28 [4];
  int local_24;
  int local_20 [4];
  
  puVar10 = local_3ac;
  for (iVar7 = 0x104; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar10 = 0;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  pcVar9 = "Image File\t*.{jpg,png,bmp,raw}\n";
  puVar10 = local_3ac;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    puVar10 = puVar10 + 1;
  }
  local_3b0 = (char *)FUN_005ef380(local_3ac);
  if (local_3b0 == (char *)0x0) {
    return;
  }
  if (DAT_021bc980 == 0) {
    return;
  }
  if (DAT_021bc98c == 0) {
    return;
  }
  uVar8 = 0xffffffff;
  pcVar9 = local_3b0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_01a06788(local_1a8,0x100,local_3b0,~uVar8 - 1);
  iVar7 = DAT_021bc98c;
  if (iVar5 != 0) {
    local_3b0 = local_1a8;
  }
  uVar8 = 0xffffffff;
  pcVar9 = local_3b0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_3b4 = local_2a8;
  iVar5 = FUN_01a06ea4(local_3b0,~uVar8 - 1,local_3b4,0x100);
  if (iVar5 == 0) {
    local_3b4 = local_3b0;
  }
  *(undefined4 *)(iVar7 + 0x24) = 0;
  piVar2 = *(int **)(iVar7 + 0x7c);
  if (piVar2 == (int *)0x0) {
LAB_005f3851:
    piVar6 = *(int **)(iVar7 + 0x78);
  }
  else {
    piVar6 = *(int **)(iVar7 + 0x78);
    if (piVar2 != piVar6) {
      (**(code **)(*piVar2 + 4))(piVar2);
      goto LAB_005f3851;
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  *(undefined4 *)(iVar7 + 0x78) = 0;
  *(undefined4 *)(iVar7 + 0x7c) = 0;
  *(undefined4 *)(iVar7 + 0x70) = 0;
  *(undefined4 *)(iVar7 + 0x74) = 0;
  iVar5 = FUN_005fc110(0,local_3b4,iVar7 + 0x70,iVar7 + 0x74,0,iVar7 + 0x80,iVar7 + 0x84,
                       iVar7 + 0x88,iVar7 + 0x8c);
  *(int *)(iVar7 + 0x78) = iVar5;
  local_20[0] = *(int *)(iVar7 + 0x18);
  local_24 = *(int *)(iVar7 + 0x1c);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar7 + 0x90) = 0;
    goto LAB_005f3ab3;
  }
  iVar5 = FUN_005fc110(iVar5,0,local_20,&local_24,0,iVar7 + 0x80,iVar7 + 0x84,iVar7 + 0x88,local_28)
  ;
  *(int *)(iVar7 + 0x7c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar7 + 0x24) = iVar5;
  }
  local_3b8 = local_20[0];
  local_3bc = local_24;
  strcpy((char *)(iVar7 + 0x90),local_3b4);
  if (DAT_021bc980 == 0) goto LAB_005f3ab3;
  DAT_021bc9a0 = 0x656d614e;
  _DAT_021bc9a4 = 0x203a20;
  strcat((char *)&DAT_021bc9a0,(char *)(iVar7 + 0x90));
  uVar8 = 0xffffffff;
  pcVar9 = (char *)&DAT_021bc9a0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x207c2020;
  *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar8 + 3) = 0x20;
  uVar8 = 0xffffffff;
  pcVar9 = (char *)&DAT_021bc9a0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  pcVar9 = "Dimension : ";
  pcVar11 = (char *)(~uVar8 + 0x21bc99f);
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  sprintf((char *)local_a8,"%dx%dx%d",*(undefined4 *)(iVar7 + 0x80),*(undefined4 *)(iVar7 + 0x84),
          *(undefined4 *)(iVar7 + 0x88));
  strcat((char *)&DAT_021bc9a0,(char *)local_a8);
  uVar8 = 0xffffffff;
  pcVar9 = (char *)&DAT_021bc9a0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x207c2020;
  *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar8 + 3) = 0x20;
  uVar8 = 0xffffffff;
  pcVar9 = (char *)&DAT_021bc9a0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  pcVar9 = "Format : ";
  pcVar11 = (char *)(~uVar8 + 0x21bc99f);
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar7 = *(int *)(iVar7 + 0x8c);
  if (iVar7 == 2) {
    uVar8 = 0xffffffff;
    pcVar9 = (char *)&DAT_021bc9a0;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x706d42;
  }
  else if (iVar7 < 3) {
    if (iVar7 == 1) {
      uVar8 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x776152;
    }
    else {
LAB_005f3a80:
      uVar8 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x6e6b6e55;
      *(undefined4 *)((int)&DAT_021bc9a0 + ~uVar8 + 3) = 0x6e776f;
    }
  }
  else if (iVar7 == 3) {
    uVar8 = 0xffffffff;
    pcVar9 = (char *)&DAT_021bc9a0;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x676e50;
  }
  else {
    if (iVar7 != 4) goto LAB_005f3a80;
    uVar8 = 0xffffffff;
    pcVar9 = (char *)&DAT_021bc9a0;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(~uVar8 + 0x21bc99f) = 0x6765704a;
    *(undefined1 *)((int)&DAT_021bc9a0 + ~uVar8 + 3) = 0;
  }
  if (DAT_021bc984 != 0) {
    FUN_019fc838(DAT_021bc984);
  }
LAB_005f3ab3:
  FUN_005f3520(local_3b0);
  FUN_019fe788(DAT_021bc980,local_3b0);
  if ((local_3b8 == 0) || (local_3bc == 0)) {
    return;
  }
  LVar3 = *(LONG *)(DAT_021bc980 + 0x18);
  LVar4 = *(LONG *)(DAT_021bc980 + 0x1c);
  pRVar12 = local_a8;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)&pRVar12->left = 0;
    pRVar12 = (RECT *)((int)&pRVar12->left + 1);
  }
  local_a8[0].right = LVar3;
  local_a8[0].bottom = LVar4;
  hWnd = (HWND)FUN_0199de80(DAT_021bc980);
  InvalidateRect(hWnd,local_a8,1);
  return;
}


