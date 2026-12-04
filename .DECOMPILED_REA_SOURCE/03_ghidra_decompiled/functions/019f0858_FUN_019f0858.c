/* FUN_019f0858 @ 019f0858  depth=1 */

undefined4 FUN_019f0858(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *local_424;
  char local_41c [1022];
  char local_1e [14];
  
  cVar6 = *param_2;
  uVar2 = 0;
  do {
    if (cVar6 == '\0') {
      return uVar2;
    }
    if (cVar6 == '|') {
      pcVar7 = local_41c;
    }
    else {
      pcVar7 = local_41c;
      do {
        pcVar7 = pcVar7 + 1;
        if (cVar6 == '\t') {
          pcVar7[-1] = '\0';
          FUN_01998ce0(param_2);
        }
        else {
          pcVar7[-1] = cVar6;
        }
        param_2 = param_2 + 1;
      } while (((pcVar7 < local_1e) && (cVar6 = *param_2, cVar6 != '\0')) && (cVar6 != '|'));
    }
    iVar5 = DAT_01be6974;
    puVar10 = DAT_01bd2454;
    *pcVar7 = '\0';
    if (param_1 != DAT_01be6974) {
      if (DAT_01be6974 == 0) {
        local_424 = DAT_01bd2454;
        if (*(int *)(param_1 + 0x54) != 0) goto LAB_019f09a6;
LAB_019f0ad1:
        *(undefined1 *)(param_1 + 0x5c) = 2;
        if (local_424 == (undefined1 *)0x0) {
          DAT_01bd398c = 0xf;
          DAT_01bd2454 = (undefined1 *)FUN_01980b1c(600);
          *(undefined1 **)(param_1 + 0x54) = DAT_01bd2454;
          puVar10 = DAT_01bd2454;
          for (iVar5 = DAT_01bd398c * 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
          local_424 = *(undefined1 **)(param_1 + 0x54);
        }
        else {
          *(undefined1 **)(param_1 + 0x54) = local_424;
        }
        for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
          *local_424 = 0;
          local_424 = local_424 + 1;
        }
        DAT_01bd3974 = 1;
      }
      else {
        iVar1 = *(int *)(DAT_01be6974 + 0x58);
        iVar4 = DAT_01bd3974 * 0x28;
        puVar3 = (undefined1 *)FUN_01980b1c(iVar4);
        *(undefined1 **)(iVar5 + 0x54) = puVar3;
        local_424 = DAT_01bd2454;
        puVar8 = DAT_01bd2454;
        puVar9 = puVar3;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if (*(int *)(iVar5 + 0x58) != 0) {
          *(undefined1 **)(iVar5 + 0x58) = puVar3 + (iVar1 - (int)puVar10 >> 3) * 8;
        }
        if (*(int *)(param_1 + 0x54) == 0) goto LAB_019f0ad1;
LAB_019f09a6:
        if (local_424 != (undefined1 *)0x0) {
          FUN_01980b9c(local_424);
        }
        if (*(char *)(param_1 + 0x5c) == '\0') {
          FUN_019f0bcc(param_1,*(undefined4 *)(param_1 + 0x54),0);
        }
        DAT_01bd3974 = FUN_01a037f4(param_1);
        DAT_01bd2454 = *(undefined1 **)(param_1 + 0x54);
        DAT_01bd398c = DAT_01bd3974;
      }
      DAT_01be6974 = param_1;
    }
    uVar2 = FUN_019b91c4(0,0,0);
    puVar10 = DAT_01bd2454;
    iVar5 = *(int *)(param_1 + 0x54);
    *(undefined1 **)(param_1 + 0x54) = DAT_01bd2454;
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined1 **)(param_1 + 0x58) = puVar10 + (*(int *)(param_1 + 0x58) - iVar5 >> 3) * 8;
    }
    if (*param_2 == '\0') {
      return uVar2;
    }
    param_2 = param_2 + 1;
    cVar6 = *param_2;
  } while( true );
}


