/* FUN_005a9208 @ 005a9208  depth=0 */
/*   str: vorbis */
/*   str: vorbis */

undefined4 FUN_005a9208(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  void *_Memory;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 uVar13;
  int local_40;
  undefined1 local_38 [22];
  char local_22 [18];
  
  uVar13 = param_3 == (undefined4 *)0x0;
  if ((bool)uVar13) {
    return 0xffffff7b;
  }
  FUN_005a3f98(local_38,*param_3,param_3[1]);
  iVar4 = FUN_005a4240(local_38,8);
  local_22[0] = '\0';
  local_22[1] = '\0';
  local_22[2] = '\0';
  local_22[3] = '\0';
  local_22[4] = '\0';
  local_22[5] = '\0';
  uVar2 = FUN_005a4240(local_38,8);
  local_22[0] = uVar2;
  uVar2 = FUN_005a4240(local_38,8);
  local_22[1] = uVar2;
  uVar2 = FUN_005a4240(local_38,8);
  local_22[2] = uVar2;
  uVar2 = FUN_005a4240(local_38,8);
  local_22[3] = uVar2;
  uVar2 = FUN_005a4240(local_38,8);
  local_22[4] = uVar2;
  uVar2 = FUN_005a4240(local_38,8);
  local_22[5] = uVar2;
  iVar10 = 6;
  pcVar11 = local_22;
  pcVar12 = "vorbis";
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    uVar13 = *pcVar11 == *pcVar12;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  } while ((bool)uVar13);
  if (!(bool)uVar13) {
    return 0xffffff7c;
  }
  if (iVar4 == 3) {
    if (param_1[2] == 0) {
      return 0xffffff7b;
    }
    iVar4 = FUN_005a4240(local_38,0x20);
    if (-1 < iVar4) {
      pvVar5 = calloc(iVar4 + 1,1);
      param_2[3] = (int)pvVar5;
      if (iVar4 != 0) {
        iVar10 = 0;
        do {
          uVar13 = FUN_005a4240(local_38,8);
          *(undefined1 *)((int)pvVar5 + iVar10) = uVar13;
          iVar10 = iVar10 + 1;
        } while (iVar4 != iVar10);
      }
      iVar4 = FUN_005a4240(local_38,0x20);
      param_2[2] = iVar4;
      if (-1 < iVar4) {
        pvVar5 = calloc(iVar4 + 1U,4);
        *param_2 = (int)pvVar5;
        pvVar5 = calloc(iVar4 + 1U,4);
        param_2[1] = (int)pvVar5;
        if (iVar4 != 0) {
          local_40 = 0;
          do {
            iVar4 = FUN_005a4240(local_38,0x20);
            if (iVar4 < 0) goto LAB_005a976f;
            *(int *)(param_2[1] + local_40 * 4) = iVar4;
            iVar10 = *param_2;
            pvVar5 = calloc(iVar4 + 1,1);
            *(void **)(local_40 * 4 + iVar10) = pvVar5;
            if (iVar4 != 0) {
              iVar10 = 0;
              do {
                uVar13 = FUN_005a4240(local_38,8);
                *(undefined1 *)((int)pvVar5 + iVar10) = uVar13;
                iVar10 = iVar10 + 1;
              } while (iVar4 != iVar10);
            }
            local_40 = local_40 + 1;
          } while (local_40 < param_2[2]);
        }
        iVar4 = FUN_005a4240(local_38,1);
        if (iVar4 == 1) {
          return 0;
        }
      }
    }
LAB_005a976f:
    if (param_2 != (int *)0x0) {
      if (param_2[2] < 1) {
        pvVar5 = (void *)*param_2;
      }
      else {
        iVar4 = 0;
        pvVar5 = (void *)*param_2;
        do {
          _Memory = *(void **)((int)pvVar5 + iVar4 * 4);
          if (_Memory != (void *)0x0) {
            free(_Memory);
            pvVar5 = (void *)*param_2;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_2[2]);
      }
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      if ((void *)param_2[1] != (void *)0x0) {
        free((void *)param_2[1]);
      }
      if ((void *)param_2[3] != (void *)0x0) {
        free((void *)param_2[3]);
      }
    }
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_2 = 0;
      param_2 = param_2 + 1;
    }
    return 0xffffff7b;
  }
  if (iVar4 == 5) {
    if (param_1[2] == 0) {
      return 0xffffff7b;
    }
    if (param_2[3] == 0) {
      return 0xffffff7b;
    }
    iVar4 = param_1[7];
    if (iVar4 == 0) {
      return 0xffffff7f;
    }
    iVar10 = FUN_005a4240(local_38,8);
    *(int *)(iVar4 + 0x1c) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 0x1c); iVar10 = iVar10 + 1) {
      pvVar5 = calloc(1,0x24);
      *(void **)(iVar4 + 0x820 + iVar10 * 4) = pvVar5;
      iVar7 = FUN_005a4f68(local_38,pvVar5);
      if (iVar7 != 0) goto LAB_005a9467;
    }
    iVar10 = FUN_005a4240(local_38,6);
    *(int *)(iVar4 + 0x10) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 0x10); iVar10 = iVar10 + 1) {
      iVar7 = FUN_005a4240(local_38,0x10);
      *(int *)(iVar4 + 800 + iVar10 * 4) = iVar7;
      if (iVar7 != 0) goto LAB_005a9467;
    }
    iVar10 = FUN_005a4240(local_38,6);
    *(int *)(iVar4 + 0x14) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 0x14); iVar10 = iVar10 + 1) {
      uVar6 = FUN_005a4240(local_38,0x10);
      *(uint *)(iVar4 + 0x420 + iVar10 * 4) = uVar6;
      if (1 < uVar6) goto LAB_005a9467;
      iVar7 = (**(code **)(&PTR_PTR_01a9b94c)[uVar6])(param_1,local_38);
      *(int *)(iVar4 + 0x520 + iVar10 * 4) = iVar7;
      if (iVar7 == 0) goto LAB_005a9467;
    }
    iVar10 = FUN_005a4240(local_38,6);
    *(int *)(iVar4 + 0x18) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 0x18); iVar10 = iVar10 + 1) {
      uVar6 = FUN_005a4240(local_38,0x10);
      *(uint *)(iVar4 + 0x620 + iVar10 * 4) = uVar6;
      if (2 < uVar6) goto LAB_005a9467;
      iVar7 = (**(code **)(&PTR_PTR_01a9b954)[uVar6])(param_1,local_38);
      *(int *)(iVar4 + 0x720 + iVar10 * 4) = iVar7;
      if (iVar7 == 0) goto LAB_005a9467;
    }
    iVar10 = FUN_005a4240(local_38,6);
    *(int *)(iVar4 + 0xc) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 0xc); iVar10 = iVar10 + 1) {
      iVar7 = FUN_005a4240(local_38,0x10);
      *(int *)(iVar4 + 0x120 + iVar10 * 4) = iVar7;
      if (iVar7 != 0) goto LAB_005a9467;
      iVar7 = (**(code **)PTR_PTR_01a9b960)(param_1,local_38);
      *(int *)(iVar4 + 0x220 + iVar10 * 4) = iVar7;
      if (iVar7 == 0) goto LAB_005a9467;
    }
    iVar10 = FUN_005a4240(local_38,6);
    *(int *)(iVar4 + 8) = iVar10 + 1;
    for (iVar10 = 0; iVar10 < *(int *)(iVar4 + 8); iVar10 = iVar10 + 1) {
      puVar8 = calloc(1,0x10);
      *(undefined4 **)(iVar4 + 0x20 + iVar10 * 4) = puVar8;
      uVar9 = FUN_005a4240(local_38,1);
      *puVar8 = uVar9;
      iVar7 = *(int *)(iVar4 + 0x20 + iVar10 * 4);
      uVar9 = FUN_005a4240(local_38,0x10);
      *(undefined4 *)(iVar7 + 4) = uVar9;
      iVar7 = *(int *)(iVar4 + 0x20 + iVar10 * 4);
      uVar9 = FUN_005a4240(local_38,0x10);
      *(undefined4 *)(iVar7 + 8) = uVar9;
      iVar7 = *(int *)(iVar4 + 0x20 + iVar10 * 4);
      uVar9 = FUN_005a4240(local_38,8);
      *(undefined4 *)(iVar7 + 0xc) = uVar9;
      iVar7 = *(int *)(iVar4 + 0x20 + iVar10 * 4);
      if (((0 < *(int *)(iVar7 + 4)) || (0 < *(int *)(iVar7 + 8))) ||
         (*(int *)(iVar4 + 0xc) <= *(int *)(iVar7 + 0xc))) goto LAB_005a9467;
    }
  }
  else {
    if (iVar4 != 1) {
      return 0xffffff7b;
    }
    if (param_3[2] == 0) {
      return 0xffffff7b;
    }
    if (param_1[2] != 0) {
      return 0xffffff7b;
    }
    piVar1 = (int *)param_1[7];
    if (piVar1 == (int *)0x0) {
      return 0xffffff7f;
    }
    iVar4 = FUN_005a4240(local_38,0x20);
    *param_1 = iVar4;
    if (iVar4 != 0) {
      return 0xffffff7a;
    }
    iVar4 = FUN_005a4240(local_38,8);
    param_1[1] = iVar4;
    iVar4 = FUN_005a4240(local_38,0x20);
    param_1[2] = iVar4;
    iVar4 = FUN_005a4240(local_38,0x20);
    param_1[3] = iVar4;
    iVar4 = FUN_005a4240(local_38,0x20);
    param_1[4] = iVar4;
    iVar4 = FUN_005a4240(local_38,0x20);
    param_1[5] = iVar4;
    bVar3 = FUN_005a4240(local_38,4);
    *piVar1 = 1 << (bVar3 & 0x1f);
    bVar3 = FUN_005a4240(local_38,4);
    iVar4 = 1 << (bVar3 & 0x1f);
    piVar1[1] = iVar4;
    if (((param_1[2] < 1) || (param_1[1] < 1)) ||
       ((*piVar1 < 0x40 || ((iVar4 < *piVar1 || (0x2000 < iVar4)))))) goto LAB_005a9467;
  }
  iVar4 = FUN_005a4240(local_38,1);
  if (iVar4 == 1) {
    return 0;
  }
LAB_005a9467:
  FUN_005a90d8(param_1);
  return 0xffffff7b;
}


