/* FUN_0060352c @ 0060352c  depth=1 */

void FUN_0060352c(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int local_64c;
  int local_648;
  int local_644;
  char local_60c [1280];
  char local_10c [260];
  
  FUN_01989f0c();
  if (DAT_021bfca8 != 0) {
    iVar3 = FUN_0060c88c();
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x60) < 1) goto LAB_006039a4;
      local_64c = 0;
      do {
        iVar6 = FUN_01a031d4();
        if (*(int *)(*(int *)(iVar6 + local_64c * 4) + 200) != 0) {
          iVar6 = FUN_01a031d4();
          iVar6 = *(int *)(iVar6 + local_64c * 4);
          strcpy(local_60c,*(char **)(DAT_021bfca8 + 0x10c));
          strcat(local_60c,*(char **)(iVar6 + 0x98));
          iVar6 = DAT_021bd420;
          if (DAT_021bd420 != 0) {
            if (0 < *(int *)(DAT_021bd420 + 0x160)) {
              local_644 = 0;
              do {
                iVar4 = FUN_01a031d4();
                iVar4 = strcmp((char *)(*(int *)(iVar4 + local_644 * 4) + 0x5c),local_60c);
                if (iVar4 == 0) {
                  FUN_019ede80();
                  FUN_019fc838();
                  if (local_644 < *(int *)(iVar6 + 0x160)) goto LAB_00603870;
                  break;
                }
                local_644 = local_644 + 1;
              } while (local_644 < *(int *)(iVar6 + 0x160));
            }
            strcpy(local_10c,local_60c);
            iVar6 = -1;
            pcVar7 = local_60c;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            FUN_01a06ea4();
            local_648 = FUN_005fcf74();
            if ((local_648 != 0) || (local_648 = FUN_00628ec4(), local_648 != 0)) {
              puVar5 = (undefined4 *)FUN_01980688();
              FUN_019e951c();
              *puVar5 = &PTR_FUN_0213dac8;
              uVar2 = FUN_0199b5f0();
              *(undefined1 *)((int)puVar5 + 0x4e) = uVar2;
              puVar5[0x11] = 0x31;
              puVar5[0x15] = 0;
              puVar5[0x16] = 0;
              *(undefined1 *)(puVar5 + 0x17) = 0;
              puVar5[9] = local_648;
              strcpy((char *)(puVar5 + 0x17),local_10c);
              FUN_019ed5b0();
              FUN_019fc838();
            }
          }
        }
LAB_00603870:
        local_64c = local_64c + 1;
      } while (local_64c < *(int *)(iVar3 + 0x60));
    }
    if (((DAT_021bd680[7] < 0x1e) && (DAT_021bd450 != 0)) && (DAT_021bd448 != (int *)0x0)) {
      (**(code **)(*DAT_021bd448 + 0x10))();
      FUN_019fc838();
      (**(code **)(*DAT_021bd680 + 0x10))();
      FUN_019fc838();
      DAT_01b0cf0c = 1;
    }
  }
LAB_006039a4:
  FUN_0198a028();
  return;
}


