/* FUN_019ea1f8 @ 019ea1f8  depth=0 */
/*   str: drop box got drop %s\n */

undefined4 FUN_019ea1f8(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined1 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  int local_260;
  undefined4 local_258;
  int local_254;
  char local_10f [256];
  char local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  FUN_01989f0c();
  local_258 = FUN_019e94c0();
  puVar2 = PTR_DAT_01bd51a4;
  iVar7 = DAT_01bd5188;
  iVar9 = DAT_01bd5184;
  if (param_2 < 0x16) {
    if (param_2 < 0x14) {
      if (param_2 != 0x11) goto LAB_019ea275;
      if ((PTR_DAT_01bd51a4 != (undefined *)0x0) &&
         (printf("drop box got drop %s\n"), *puVar2 == '0')) {
        pcVar4 = puVar2 + 1;
        if (0 < *(int *)(*(int *)(param_1 + 0x54) + 0x160)) {
          local_260 = 0;
          do {
            iVar5 = FUN_01a031d4();
            iVar5 = *(int *)(iVar5 + local_260 * 4);
            if ((iVar7 <= *(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x14)) &&
               (iVar9 <= *(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x10))) {
              if (local_260 < *(int *)(*(int *)(param_1 + 0x54) + 0x160)) {
                pcVar6 = _strdup(pcVar4);
                local_f = '\r';
                local_e = 10;
                local_d = 0;
                pcVar4 = strtok(pcVar6,&local_f);
                while (pcVar4 != (char *)0x0) {
                  if (0 < *(int *)(*(int *)(param_1 + 0x54) + 0x160)) {
                    local_254 = 0;
                    do {
                      iVar9 = FUN_01a031d4();
                      iVar9 = strcmp((char *)(*(int *)(iVar9 + local_254 * 4) + 0x5c),pcVar4);
                      if (iVar9 == 0) {
                        FUN_019ede80();
                        FUN_019fc838();
                        if (local_254 < *(int *)(*(int *)(param_1 + 0x54) + 0x160))
                        goto LAB_019ea777;
                        break;
                      }
                      local_254 = local_254 + 1;
                    } while (local_254 < *(int *)(*(int *)(param_1 + 0x54) + 0x160));
                  }
                  iVar9 = -1;
                  pcVar10 = pcVar4;
                  do {
                    if (iVar9 == 0) break;
                    iVar9 = iVar9 + -1;
                    cVar1 = *pcVar10;
                    pcVar10 = pcVar10 + 1;
                  } while (cVar1 != '\0');
                  iVar9 = FUN_01a06ea4();
                  if (iVar9 != 0) {
                    strcpy(pcVar4,local_10f);
                  }
                  local_254 = FUN_005fcf74();
                  if ((local_254 != 0) || (local_254 = FUN_00628ec4(), local_254 != 0)) {
                    puVar8 = (undefined4 *)FUN_01980688();
                    FUN_019e951c();
                    *puVar8 = &PTR_FUN_0213dac8;
                    uVar3 = FUN_0199b5f0();
                    *(undefined1 *)((int)puVar8 + 0x4e) = uVar3;
                    puVar8[0x11] = 0x31;
                    puVar8[0x15] = 0;
                    puVar8[0x16] = 0;
                    *(undefined1 *)(puVar8 + 0x17) = 0;
                    puVar8[9] = local_254;
                    strcpy((char *)(puVar8 + 0x17),pcVar4);
                    FUN_019ede80();
                    FUN_019fc838();
                  }
LAB_019ea777:
                  pcVar4 = strtok((char *)0x0,&local_f);
                }
                free(pcVar6);
                local_258 = 1;
                goto LAB_019ea275;
              }
              break;
            }
            local_260 = local_260 + 1;
          } while (local_260 < *(int *)(*(int *)(param_1 + 0x54) + 0x160));
        }
        pcVar6 = _strdup(pcVar4);
        local_f = '\r';
        local_e = 10;
        local_d = 0;
        pcVar4 = strtok(pcVar6,&local_f);
        while (pcVar4 != (char *)0x0) {
          iVar9 = *(int *)(param_1 + 0x54);
          if (0 < *(int *)(iVar9 + 0x160)) {
            local_254 = 0;
            do {
              iVar7 = FUN_01a031d4();
              iVar7 = strcmp((char *)(*(int *)(iVar7 + local_254 * 4) + 0x5c),pcVar4);
              if (iVar7 == 0) {
                FUN_019ede80();
                FUN_019fc838();
                if (local_254 < *(int *)(iVar9 + 0x160)) goto LAB_019ea480;
                break;
              }
              local_254 = local_254 + 1;
            } while (local_254 < *(int *)(iVar9 + 0x160));
          }
          strcpy(local_10f,pcVar4);
          iVar9 = -1;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_01a06ea4();
          local_254 = FUN_005fcf74();
          if ((local_254 != 0) || (local_254 = FUN_00628ec4(), local_254 != 0)) {
            puVar8 = (undefined4 *)FUN_01980688();
            FUN_019e951c();
            *puVar8 = &PTR_FUN_0213dac8;
            uVar3 = FUN_0199b5f0();
            *(undefined1 *)((int)puVar8 + 0x4e) = uVar3;
            puVar8[0x11] = 0x31;
            puVar8[0x15] = 0;
            puVar8[0x16] = 0;
            *(undefined1 *)(puVar8 + 0x17) = 0;
            puVar8[9] = local_254;
            strcpy((char *)(puVar8 + 0x17),local_10f);
            FUN_019ed5b0();
            FUN_019fc838();
          }
LAB_019ea480:
          pcVar4 = strtok((char *)0x0,&local_f);
        }
        free(pcVar6);
        local_258 = 1;
        goto LAB_019ea275;
      }
    }
  }
  else if (param_2 != 0x17) goto LAB_019ea275;
  local_258 = 1;
LAB_019ea275:
  FUN_0198a028();
  return local_258;
}


