/* FUN_00610aa0 @ 00610aa0  depth=0 */
/*   str: num of selected is %d\n */
/*   str: num of selected is %d\n */
/*   str: num of selected is %d\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00610aa0(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int local_94;
  int local_80;
  uint local_7c;
  char *local_78;
  uint local_74;
  
  FUN_01989f0c();
  if (param_2 == 0) {
    local_94 = 1;
LAB_006112a5:
    local_78 = (char *)0x0;
  }
  else {
    local_94 = *(int *)(param_2 + 0xb8);
    if (*(char **)(param_2 + 0x98) == (char *)0x0) goto LAB_006112a5;
    local_78 = strrchr(*(char **)(param_2 + 0x98),0x2e);
    if (local_78 != (char *)0x0) {
      local_78 = _strdup(local_78 + 1);
      local_74 = 0;
      do {
        uVar8 = 0xffffffff;
        pcVar7 = local_78;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if (~uVar8 - 1 <= local_74) break;
        iVar5 = tolower((int)local_78[local_74]);
        local_78[local_74] = (char)iVar5;
        local_74 = local_74 + 1;
      } while( true );
    }
  }
  uVar8 = DAT_01ad4550 | 1;
  uVar9 = DAT_01ad4578 | 1;
  uVar10 = DAT_01ad45a0 | 1;
  uVar12 = DAT_01ad45c8 | 1;
  uVar3 = DAT_01ad45f0 | 1;
  uVar13 = DAT_01ad4618 | 1;
  uVar4 = DAT_01ad4640 | 1;
  uVar11 = DAT_01ad4668 | 1;
  uVar14 = DAT_01ad46b8 | 1;
  uVar15 = DAT_01ad46e0 | 1;
  _DAT_01ad4708 = _DAT_01ad4708 | 1;
  if (local_94 == 2) {
    DAT_01ad4578 = DAT_01ad4578 & 0xfffffffe;
    DAT_01ad45a0 = DAT_01ad45a0 & 0xfffffffe;
    DAT_01ad4640 = DAT_01ad4640 & 0xfffffffe;
    DAT_01ad4668 = DAT_01ad4668 & 0xfffffffe;
    DAT_01ad45c8 = uVar12;
    DAT_01ad45f0 = uVar3;
    DAT_01ad4618 = uVar13;
    uVar2 = DAT_01ad4690 & 0xfffffffe;
    DAT_01ad46b8 = uVar14;
  }
  else {
    uVar2 = DAT_01ad4690 | 1;
    if (local_94 == 4) {
      DAT_01ad4578 = DAT_01ad4578 & 0xfffffffe;
      DAT_01ad45a0 = DAT_01ad45a0 & 0xfffffffe;
      DAT_01ad4640 = DAT_01ad4640 & 0xfffffffe;
      DAT_01ad4668 = DAT_01ad4668 & 0xfffffffe;
      DAT_01ad45c8 = DAT_01ad45c8 & 0xfffffffe;
      DAT_01ad45f0 = DAT_01ad45f0 & 0xfffffffe;
      DAT_01ad4618 = DAT_01ad4618 & 0xfffffffe;
      DAT_01ad46b8 = DAT_01ad46b8 & 0xfffffffe;
    }
    else {
      DAT_01ad4578 = uVar9;
      DAT_01ad45a0 = uVar10;
      DAT_01ad45c8 = uVar12;
      DAT_01ad45f0 = uVar3;
      DAT_01ad4618 = uVar13;
      DAT_01ad4640 = uVar4;
      DAT_01ad4668 = uVar11;
      DAT_01ad46b8 = uVar14;
      if (local_94 == 1) {
        uVar8 = DAT_01ad4550 & 0xfffffffe;
        uVar2 = DAT_01ad4690 & 0xfffffffe;
        uVar15 = DAT_01ad46e0 & 0xfffffffe;
      }
    }
  }
  DAT_01ad46e0 = uVar15;
  DAT_01ad4690 = uVar2;
  DAT_01ad4550 = uVar8;
  if (local_78 != (char *)0x0) {
    free(local_78);
  }
  (**(code **)(param_1[0x1d] + 0x10))();
  iVar5 = FUN_019bd330();
  if (iVar5 == 0) {
    local_74 = (**(code **)(*param_1 + 0xc))();
    goto LAB_00610ce0;
  }
  switch(*(undefined4 *)(iVar5 + 0xc)) {
  case 0xfffffff5:
    FUN_00626600();
    local_74 = 1;
    break;
  case 0xfffffff6:
    FUN_0060352c();
    local_74 = 1;
    break;
  case 0xfffffff7:
    FUN_0060fed0();
    local_74 = 1;
    break;
  case 0xfffffff8:
    if ((*(byte *)(param_1 + 0x81) & 1) == 0) {
      local_7c = (uint)(param_1[0x39] != 0);
    }
    else {
      if (*(char *)(param_1[0x7a] + 0x58) == '\0') {
        local_80 = param_1[0x3a] + 0x100;
      }
      else {
        local_80 = param_1[0x3e];
      }
      if (*(int *)(local_80 + 0x60) < 1) {
LAB_0061141a:
        printf("num of selected is %d\n");
        local_74 = 1;
        break;
      }
      local_78 = (char *)0x0;
      local_7c = 0;
      local_74 = 0;
      do {
        iVar5 = FUN_01a031d4();
        local_7c = (local_7c + 1) - (uint)(*(int *)(*(int *)(iVar5 + (int)local_78) + 200) == 0);
        local_74 = local_74 + 1;
        local_78 = (char *)((int)local_78 + 4);
      } while ((int)local_74 < *(int *)(local_80 + 0x60));
    }
    printf("num of selected is %d\n");
    goto joined_r0x00611390;
  case 0xfffffff9:
    if ((*(byte *)(param_1 + 0x81) & 1) == 0) {
      local_7c = (uint)(param_1[0x39] != 0);
    }
    else {
      if (*(char *)(param_1[0x7a] + 0x58) == '\0') {
        local_80 = param_1[0x3a] + 0x100;
      }
      else {
        local_80 = param_1[0x3e];
      }
      if (*(int *)(local_80 + 0x60) < 1) goto LAB_0061141a;
      local_78 = (char *)0x0;
      local_7c = 0;
      local_74 = 0;
      do {
        iVar5 = FUN_01a031d4();
        local_7c = (local_7c + 1) - (uint)(*(int *)(*(int *)(iVar5 + (int)local_78) + 200) == 0);
        local_74 = local_74 + 1;
        local_78 = (char *)((int)local_78 + 4);
      } while ((int)local_74 < *(int *)(local_80 + 0x60));
    }
    printf("num of selected is %d\n");
joined_r0x00611390:
    if ((local_7c == 0) || (pcVar7 = (char *)FUN_0060ce2c(), pcVar7 == (char *)0x0)) {
switchD_00610cfc_default:
      local_74 = 1;
    }
    else {
      iVar5 = -1;
      pcVar6 = pcVar7;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_019d1aec();
      free(pcVar7);
      local_74 = 1;
    }
    break;
  case 0xfffffffa:
    FUN_00662d58();
    FUN_00662d58();
    FUN_00662ed4();
    FUN_00662b6c();
    if (*(int *)(param_2 + 0xd8) == 1) {
      FUN_00603e9c();
    }
    else if (*(int *)(param_2 + 0xd8) == 2) {
      FUN_00603fd4();
    }
    goto LAB_00610f65;
  case 0xfffffffb:
    FUN_00662d58();
    FUN_00662d58();
    FUN_00662ed4();
    FUN_00662b6c();
    if (*(int *)(param_2 + 0xd8) == 1) {
      FUN_00603e9c();
    }
    else if (*(int *)(param_2 + 0xd8) == 2) {
      FUN_00603f38();
    }
    goto LAB_00610f65;
  case 0xfffffffc:
    FUN_00662d58();
    FUN_00662d58();
    FUN_00662ed4();
    FUN_00662b6c();
    FUN_00604ac0();
    FUN_00662d58();
    FUN_00662d10();
    FUN_00662b6c();
    FUN_019ceeb0();
LAB_00610f65:
    FUN_00662b6c();
    local_74 = 1;
    break;
  case 0xfffffffd:
    FUN_006100e8();
    local_74 = 1;
    break;
  case 0xfffffffe:
    *(undefined4 *)(param_2 + 0xcc) = 2;
    FUN_019f607c();
    FUN_019fbce0();
    pcVar7 = *(char **)(param_2 + 0x98);
    pcVar6 = strrchr(pcVar7,0x2e);
    if (pcVar6 == (char *)0x0) {
      iVar5 = -1;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_019f77d4();
    }
    else {
      FUN_019f77d4();
    }
    FUN_019fbc70();
    FUN_019fc838();
    local_74 = 1;
    break;
  case 0xffffffff:
    FUN_0060bb18();
    local_74 = 1;
    break;
  default:
    goto switchD_00610cfc_default;
  }
LAB_00610ce0:
  FUN_0198a028();
  return local_74;
}


