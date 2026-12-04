/* FUN_005f3d0c @ 005f3d0c  depth=0 */
/*   str: %dx%dx%d */
/*   str: Dimension :  */
/*   str: Dimension :  */
/*   str: Format :  */
/*   str: Format :  */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3d0c(void)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  HWND hWnd;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  RECT *pRVar11;
  int local_2b8;
  int local_2b4;
  char *local_2b0;
  char local_2ac [260];
  char local_1a8 [256];
  RECT local_a8 [8];
  undefined1 local_28 [4];
  int local_24;
  int local_20 [4];
  
  local_2ac[0] = '\0';
  FUN_005f3be8(local_2ac);
  iVar8 = DAT_021bc98c;
  if (local_2ac[0] == '\0') {
    return;
  }
  if (DAT_021bc980 == 0) {
    return;
  }
  if (DAT_021bc98c == 0) goto LAB_005f404e;
  uVar7 = 0xffffffff;
  pcVar9 = local_2ac;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_2b0 = local_1a8;
  iVar5 = FUN_01a06ea4(local_2ac,~uVar7 - 1,local_2b0,0x100);
  if (iVar5 == 0) {
    local_2b0 = local_2ac;
  }
  *(undefined4 *)(iVar8 + 0x24) = 0;
  piVar2 = *(int **)(iVar8 + 0x7c);
  if (piVar2 == (int *)0x0) {
LAB_005f3dbc:
    piVar6 = *(int **)(iVar8 + 0x78);
  }
  else {
    piVar6 = *(int **)(iVar8 + 0x78);
    if (piVar2 != piVar6) {
      (**(code **)(*piVar2 + 4))(piVar2);
      goto LAB_005f3dbc;
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  *(undefined4 *)(iVar8 + 0x78) = 0;
  *(undefined4 *)(iVar8 + 0x7c) = 0;
  *(undefined4 *)(iVar8 + 0x70) = 0;
  *(undefined4 *)(iVar8 + 0x74) = 0;
  iVar5 = FUN_005fc110(0,local_2b0,iVar8 + 0x70,iVar8 + 0x74,0,iVar8 + 0x80,iVar8 + 0x84,
                       iVar8 + 0x88,iVar8 + 0x8c);
  *(int *)(iVar8 + 0x78) = iVar5;
  local_20[0] = *(int *)(iVar8 + 0x18);
  local_24 = *(int *)(iVar8 + 0x1c);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar8 + 0x90) = 0;
    iVar8 = DAT_021bc980;
  }
  else {
    iVar5 = FUN_005fc110(iVar5,0,local_20,&local_24,0,iVar8 + 0x80,iVar8 + 0x84,iVar8 + 0x88,
                         local_28);
    *(int *)(iVar8 + 0x7c) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar8 + 0x24) = iVar5;
    }
    local_2b4 = local_20[0];
    local_2b8 = local_24;
    strcpy((char *)(iVar8 + 0x90),local_2b0);
    if (DAT_021bc980 == 0) {
      iVar8 = 0;
    }
    else {
      DAT_021bc9a0 = 0x656d614e;
      _DAT_021bc9a4 = 0x203a20;
      strcat((char *)&DAT_021bc9a0,(char *)(iVar8 + 0x90));
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x207c2020;
      *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar7 + 3) = 0x20;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      pcVar9 = "Dimension : ";
      pcVar10 = (char *)(~uVar7 + 0x21bc99f);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      sprintf((char *)local_a8,"%dx%dx%d",*(undefined4 *)(iVar8 + 0x80),
              *(undefined4 *)(iVar8 + 0x84),*(undefined4 *)(iVar8 + 0x88));
      strcat((char *)&DAT_021bc9a0,(char *)local_a8);
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x207c2020;
      *(undefined2 *)((int)&DAT_021bc9a0 + ~uVar7 + 3) = 0x20;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_021bc9a0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      pcVar9 = "Format : ";
      pcVar10 = (char *)(~uVar7 + 0x21bc99f);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar8 = *(int *)(iVar8 + 0x8c);
      if (iVar8 == 2) {
        uVar7 = 0xffffffff;
        pcVar9 = (char *)&DAT_021bc9a0;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x706d42;
      }
      else if (iVar8 < 3) {
        if (iVar8 == 1) {
          uVar7 = 0xffffffff;
          pcVar9 = (char *)&DAT_021bc9a0;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x776152;
        }
        else {
LAB_005f3feb:
          uVar7 = 0xffffffff;
          pcVar9 = (char *)&DAT_021bc9a0;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x6e6b6e55;
          *(undefined4 *)((int)&DAT_021bc9a0 + ~uVar7 + 3) = 0x6e776f;
        }
      }
      else if (iVar8 == 3) {
        uVar7 = 0xffffffff;
        pcVar9 = (char *)&DAT_021bc9a0;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x676e50;
      }
      else {
        if (iVar8 != 4) goto LAB_005f3feb;
        uVar7 = 0xffffffff;
        pcVar9 = (char *)&DAT_021bc9a0;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        *(undefined4 *)(~uVar7 + 0x21bc99f) = 0x6765704a;
        *(undefined1 *)((int)&DAT_021bc9a0 + ~uVar7 + 3) = 0;
      }
      if (DAT_021bc984 != 0) {
        FUN_019fc838(DAT_021bc984);
      }
      iVar8 = DAT_021bc980;
    }
  }
  FUN_019fe788(iVar8,local_2ac);
  if ((local_2b4 != 0) && (local_2b8 != 0)) {
    LVar3 = *(LONG *)(DAT_021bc980 + 0x18);
    LVar4 = *(LONG *)(DAT_021bc980 + 0x1c);
    pRVar11 = local_a8;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)&pRVar11->left = 0;
      pRVar11 = (RECT *)((int)&pRVar11->left + 1);
    }
    local_a8[0].right = LVar3;
    local_a8[0].bottom = LVar4;
    hWnd = (HWND)FUN_0199de80(DAT_021bc980);
    InvalidateRect(hWnd,local_a8,1);
  }
LAB_005f404e:
  FUN_019fc838(DAT_021bc980);
  return;
}


