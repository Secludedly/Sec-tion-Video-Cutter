/* FUN_005c181c @ 005c181c  depth=1 */

int FUN_005c181c(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int local_30;
  int local_24;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_004257fc(*(undefined4 *)(param_1 + 0x494),
                       *(undefined4 *)
                        (*(int *)(param_1 + 4) + 0x2e0 + *(int *)(param_1 + 0x490) * 4),7,0,
                       *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  local_24 = *(int *)(param_2 + 0x3c);
  iVar8 = *(int *)(iVar1 + 0x18);
  iVar5 = *(int *)(iVar1 + 0x3c);
  puVar2 = *(undefined1 **)(param_2 + 0x2c);
  puVar6 = *(undefined1 **)(iVar1 + 0x2c);
  if (local_24 == iVar5) {
    if (local_24 < 0) {
      iVar5 = (iVar8 + -1) * local_24;
      puVar2 = puVar2 + iVar5;
      puVar6 = puVar6 + iVar5;
      local_24 = -local_24;
    }
    for (local_24 = local_24 * iVar8; local_24 != 0; local_24 = local_24 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  else if (0 < iVar8) {
    iVar7 = 0;
    do {
      puVar9 = puVar2;
      for (iVar3 = iVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar2 = puVar2 + local_24;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  iVar8 = *(int *)(param_2 + 0x60);
  if (1 < iVar8) {
    local_30 = 1;
    do {
      local_24 = *(int *)(param_2 + 0x3c + local_30 * 4);
      iVar5 = *(int *)(iVar1 + 0x3c + local_30 * 4);
      iVar7 = *(int *)(param_2 + 0x68);
      iVar3 = *(int *)(param_2 + 100);
      puVar2 = *(undefined1 **)(param_2 + 0x2c + local_30 * 4);
      puVar6 = *(undefined1 **)(iVar1 + 0x2c + local_30 * 4);
      if (local_24 == iVar5) {
        if (local_24 < 0) {
          iVar8 = (iVar7 + -1) * local_24;
          puVar2 = puVar2 + iVar8;
          puVar6 = puVar6 + iVar8;
          local_24 = -local_24;
        }
        for (local_24 = local_24 * iVar7; local_24 != 0; local_24 = local_24 + -1) {
          *puVar6 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar8 = *(int *)(param_2 + 0x60);
      }
      else if (0 < iVar7) {
        iVar8 = 0;
        do {
          puVar9 = puVar2;
          puVar10 = puVar6;
          for (iVar4 = iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar2 = puVar2 + local_24;
          puVar6 = puVar6 + iVar5;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
        iVar8 = *(int *)(param_2 + 0x60);
      }
      local_30 = local_30 + 1;
    } while (local_30 < iVar8);
  }
  return iVar1;
}


