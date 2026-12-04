/* FUN_00426354 @ 00426354  depth=1 */

undefined4 * FUN_00426354(undefined4 param_1,char *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined1 auStackY_cc [128];
  char acStack_30 [12];
  char *local_24;
  undefined4 *local_20;
  
  bVar12 = param_3 == (int *)0x0;
  if (!bVar12) {
    pcVar9 = (char *)*param_3;
    iVar5 = 10;
    pcVar8 = pcVar9;
    pcVar10 = "_oldargs_";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar12 = *pcVar8 == *pcVar10;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      if (pcVar9 != (char *)0x0) {
        iVar5 = 8;
        iVar4 = 0;
        do {
          iVar6 = iVar5;
          iVar5 = -1;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          iVar5 = -1;
          pcVar9 = *(char **)((int)param_3 + iVar4 + 4);
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          pcVar9 = *(char **)((int)param_3 + iVar6);
          if (pcVar9 == (char *)0x0) break;
          iVar5 = iVar6 + 8;
          iVar4 = iVar6;
        } while( true );
      }
      iVar5 = -1;
      pcVar9 = param_2;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      local_20 = (undefined4 *)(auStackY_cc + 0x80);
      FUN_01989430();
      iVar5 = sprintf(acStack_30,"%s");
      if (*param_3 != 0) {
        pcVar9 = acStack_30 + iVar5;
        iVar5 = 8;
        local_24 = acStack_30;
        do {
          iVar4 = sprintf(pcVar9," %s=%s");
          pcVar9 = pcVar9 + iVar4;
          piVar1 = (int *)((int)param_3 + iVar5);
          iVar5 = iVar5 + 8;
        } while (*piVar1 != 0);
      }
      FUN_0053cca8();
      goto LAB_004263ea;
    }
  }
  iVar5 = 3;
  pcVar9 = param_2;
  pcVar8 = "vo";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar12 = *pcVar9 == *pcVar8;
    pcVar9 = pcVar9 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar12);
  if (!bVar12) {
    bVar12 = param_3 == (int *)0x0;
    if (!bVar12) {
      iVar5 = 10;
      pcVar9 = (char *)*param_3;
      pcVar8 = "_oldargs_";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar12 = *pcVar9 == *pcVar8;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar12);
      if (bVar12) {
        FUN_0053cca8();
        goto LAB_004263ea;
      }
    }
    FUN_0053cca8();
  }
LAB_004263ea:
  ppuVar7 = &PTR_s_draw_rectangle_01bf5bb4;
  iVar5 = 0;
  while (iVar4 = strcmp(ppuVar7[1],param_2), iVar4 != 0) {
    iVar5 = iVar5 + 1;
    ppuVar7 = *(undefined ***)(&UNK_01bf3380 + iVar5 * 4);
    if (ppuVar7 == (undefined **)0x0) {
      FUN_0053cca8();
      return (undefined4 *)0x0;
    }
  }
  local_24 = malloc(0x130);
  puVar11 = (undefined4 *)local_24;
  for (iVar5 = 0x130; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  *(undefined ***)local_24 = ppuVar7;
  *(undefined4 *)((int)local_24 + 0x124) = param_1;
  *(code **)((int)local_24 + 4) = FUN_004266a8;
  *(code **)((int)local_24 + 8) = FUN_00425540;
  *(code **)((int)local_24 + 0xc) = FUN_00425504;
  *(code **)((int)local_24 + 0x14) = FUN_00425558;
  *(undefined4 *)((int)local_24 + 0x28) = 0x400;
  local_20 = (undefined4 *)local_24;
  if (ppuVar7[5] == (undefined *)0x0) {
    bVar12 = param_3 == (int *)0x0;
    if (!bVar12) {
      iVar5 = 10;
      pcVar9 = (char *)*param_3;
      pcVar8 = "_oldargs_";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar12 = *pcVar9 == *pcVar8;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar12);
      if (bVar12) {
      }
    }
  }
  else {
    uVar3 = FUN_00535360();
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      FUN_005354e0();
      while (piVar1 = param_3 + 2, param_3 = param_3 + 2, *piVar1 != 0) {
        FUN_005354e0();
      }
    }
    local_20[0x4b] = uVar3;
    ppuVar7 = (undefined **)*local_20;
  }
  iVar5 = (*(code *)ppuVar7[4])();
  if (iVar5 < 1) {
    free(local_20);
    FUN_0053cca8();
    return (undefined4 *)0x0;
  }
  return (undefined4 *)local_24;
}


