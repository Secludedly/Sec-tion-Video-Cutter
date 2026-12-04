/* FUN_019e95a0 @ 019e95a0  depth=0 */
/*   str: Hovering */
/*   str: Convert File Format */
/*   str: View Media */
/*   str: Edit Media */
/*   str: Physically Delete File */
/*   str: Remove from Batch */
/*   str: Media Info */
/*   str: incoming data len %d\n */
/*   str: leading char is %c\n */
/*   str: wrap box drag %s\n */
/*   str: incoming data processed okay */
/*   str: wrap box start drag %s\n */

undefined4 FUN_019e95a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char **ppcVar8;
  undefined4 local_23c;
  char *local_1f0 [3];
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1d4;
  char *local_1c8;
  undefined4 local_1bc;
  undefined4 local_1ac;
  char *local_1a0;
  undefined4 local_194;
  undefined4 local_184;
  char *local_178;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_15c;
  undefined *local_150;
  undefined4 local_144;
  undefined4 local_134;
  undefined *local_128;
  undefined4 local_11c;
  undefined4 local_10c;
  char *local_100;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_e4;
  char *local_d8;
  undefined4 local_cc;
  undefined4 local_bc;
  undefined **local_88 [30];
  
  FUN_01989f0c();
  local_23c = FUN_019e94c0();
  switch(param_2) {
  case 1:
    if (DAT_021bd424 != (int *)0x0) {
      (**(code **)(*DAT_021bd424 + 0x18))();
    }
    if ((DAT_01bd51b8 & 0x4000000) == 0) {
      if (DAT_01bd51c8 < 1) {
        *(undefined4 *)(param_1 + 0x54) = 1;
        local_23c = 1;
      }
      else {
        DAT_01bd51c8 = 0;
        FUN_00604ccc();
        local_23c = 1;
      }
    }
    else {
      DAT_01bd51c8 = 0;
      ppcVar8 = local_1f0;
      for (iVar7 = 0x168; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)ppcVar8 = 0;
        ppcVar8 = (char **)((int)ppcVar8 + 1);
      }
      local_1f0[0] = "Convert File Format";
      local_1e4 = 0xffffffff;
      local_1d4 = 0xe;
      local_1c8 = "View Media";
      local_1bc = 0xfffffffe;
      local_1ac = 0xe;
      local_1a0 = "Edit Media";
      local_194 = 0xfffffffd;
      local_184 = 0xe;
      local_178 = "Physically Delete File";
      local_16c = 0xfffffffc;
      local_168 = 0x80;
      local_15c = 0xe;
      local_150 = &DAT_01cb200b;
      local_144 = 0xfffffffb;
      local_134 = 0xe;
      local_128 = &DAT_01cb2010;
      local_11c = 0xfffffffa;
      local_10c = 0xe;
      local_100 = "Remove from Batch";
      local_f4 = 0xfffffff9;
      local_f0 = 0x80;
      local_e4 = 0xe;
      local_d8 = "Media Info";
      local_cc = 0xfffffff8;
      local_bc = 0xe;
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      FUN_019b8d74();
      if (DAT_021bfcc4 != 0) {
        local_1e0 = 0x10;
      }
      FUN_019bd540();
      FUN_019f0d58();
      FUN_019f0cc8();
      (*(code *)local_88[0][4])();
      iVar7 = FUN_019bd330();
      if (iVar7 != 0) {
        switch(*(undefined4 *)(iVar7 + 0xc)) {
        case 0xfffffff8:
          FUN_00604610();
          break;
        case 0xfffffff9:
          if (*(int *)(param_1 + 0x58) == 0) {
            _strdup((char *)(param_1 + 0x5c));
          }
          FUN_019ceeb0();
          break;
        case 0xfffffffa:
          if (*(int *)(param_1 + 0x58) == 0) {
            FUN_006273b4();
            *(undefined4 *)(param_1 + 0x58) = 1;
            *(undefined4 *)(param_1 + 0x44) = 0xd8;
          }
          pcVar3 = (char *)FUN_00627410();
          if (pcVar3 != (char *)0x0) {
            iVar7 = -1;
            pcVar4 = pcVar3;
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_019d1aec();
            free(pcVar3);
          }
          break;
        case 0xfffffffb:
          if (*(int *)(param_1 + 0x58) == 0) {
            FUN_006273b4();
            *(undefined4 *)(param_1 + 0x58) = 1;
            *(undefined4 *)(param_1 + 0x44) = 0xd8;
          }
          pcVar3 = (char *)FUN_00627410();
          if (pcVar3 != (char *)0x0) {
            iVar7 = -1;
            pcVar4 = pcVar3;
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_019d1aec();
            free(pcVar3);
          }
          break;
        case 0xfffffffc:
          if (*(int *)(param_1 + 0x58) == 0) {
            _strdup((char *)(param_1 + 0x5c));
          }
          FUN_019ceeb0();
          break;
        case 0xfffffffd:
          FUN_00604e24();
          break;
        case 0xfffffffe:
          FUN_00604ccc();
          break;
        case 0xffffffff:
          FUN_00604ac0();
        }
      }
      local_88[0] = &PTR_FUN_0213cce8;
      FUN_019f14e0();
      local_23c = 1;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      if ((DAT_01bd51b8 & 0x40000) == 0) {
        if ((DAT_01bd51b8 & 0x10000) == 0) {
          FUN_006273b4();
        }
        *(undefined4 *)(param_1 + 0x58) = 1;
        *(undefined4 *)(param_1 + 0x44) = 0xd8;
      }
      else {
        uVar6 = (uint)(*(int *)(param_1 + 0x58) == 0);
        *(uint *)(param_1 + 0x58) = uVar6;
        *(uint *)(param_1 + 0x44) = (-(uint)(uVar6 == 0) & 0xffffff59) + 0xd8;
      }
      FUN_019fc838();
      local_23c = 1;
      break;
    }
    goto LAB_019e9994;
  case 3:
    if (DAT_021bd424 == (int *)0x0) {
      piVar2 = (int *)FUN_01980688();
      FUN_019c5fb0();
      DAT_021bd424 = piVar2;
      piVar2[0x11] = 0xd8;
      iVar7 = FUN_01980688();
      FUN_019e951c();
      DAT_021bd428 = iVar7;
      *(undefined1 *)(iVar7 + 0x4e) = 1;
      iVar7 = FUN_01980688();
      FUN_019e951c();
      DAT_021bd42c = iVar7;
      *(undefined1 *)(iVar7 + 0x4e) = 10;
      FUN_019ed5d4();
      FUN_019fe884();
    }
    if (DAT_021bd430 != (int *)0x0) {
      (**(code **)(*DAT_021bd430 + 4))();
    }
    piVar2 = (int *)FUN_005fd340();
    iVar7 = DAT_021bd428;
    DAT_021bd430 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)FUN_006291cc();
      iVar7 = DAT_021bd428;
      DAT_021bd430 = piVar2;
      *(undefined4 *)(DAT_021bd428 + 0x24) = 0;
      if (piVar2 != (int *)0x0) goto LAB_019e9682;
    }
    else {
      *(undefined4 *)(DAT_021bd428 + 0x24) = 0;
LAB_019e9682:
      *(int **)(iVar7 + 0x24) = piVar2;
    }
    (**(code **)(*DAT_021bd424 + 0x10))();
    FUN_019fc460();
    (**(code **)(*DAT_021bd424 + 0x14))();
    break;
  case 4:
    if (DAT_021bd424 != (int *)0x0) {
      (**(code **)(*DAT_021bd424 + 0x18))();
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      if (*(int *)(param_1 + 0x58) == 0) {
        FUN_006273b4();
        *(undefined4 *)(param_1 + 0x58) = 1;
        *(undefined4 *)(param_1 + 0x44) = 0xd8;
      }
      pcVar3 = (char *)FUN_00627410();
      if (pcVar3 != (char *)0x0) {
        iVar7 = -1;
        pcVar4 = pcVar3;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        printf("incoming data len %d\n");
        pcVar4 = _strdup(pcVar3);
        local_88[0] = (undefined **)CONCAT13(local_88[0]._3_1_,0xa0d);
        printf("leading char is %c\n");
        pcVar5 = strtok(pcVar4 + 1,(char *)local_88);
        while (pcVar5 != (char *)0x0) {
          printf("wrap box drag %s\n");
          pcVar5 = strtok((char *)0x0,(char *)local_88);
        }
        free(pcVar4);
        puts("incoming data processed okay");
        printf("wrap box start drag %s\n");
        FUN_019d1aec();
        free(pcVar3);
        FUN_019d18a0();
        FUN_019fc838();
        local_23c = 1;
        break;
      }
    }
LAB_019e9994:
    local_23c = 1;
  }
  FUN_0198a028();
  return local_23c;
}


