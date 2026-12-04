/* FUN_006197c8 @ 006197c8  depth=1 */

void FUN_006197c8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_58;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_28;
  int local_20;
  
  if (param_1 != param_2) {
    FUN_00619564(param_1,0);
  }
  for (local_34 = 0; local_34 < *(int *)(param_1 + 0xc); local_34 = local_34 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + local_34 * 4);
    if (param_2 != iVar1) {
      FUN_00619564(iVar1,0);
    }
    for (local_3c = 0; local_3c < *(int *)(iVar1 + 0xc); local_3c = local_3c + 1) {
      iVar2 = *(int *)(*(int *)(iVar1 + 8) + local_3c * 4);
      if (param_2 != iVar2) {
        FUN_00619564(iVar2,0);
      }
      for (local_44 = 0; local_44 < *(int *)(iVar2 + 0xc); local_44 = local_44 + 1) {
        iVar3 = *(int *)(*(int *)(iVar2 + 8) + local_44 * 4);
        if (param_2 != iVar3) {
          FUN_00619564(iVar3,0);
        }
        for (local_4c = 0; local_4c < *(int *)(iVar3 + 0xc); local_4c = local_4c + 1) {
          iVar4 = *(int *)(*(int *)(iVar3 + 8) + local_4c * 4);
          if (param_2 != iVar4) {
            FUN_00619564(iVar4,0);
          }
          for (local_54 = 0; local_54 < *(int *)(iVar4 + 0xc); local_54 = local_54 + 1) {
            iVar5 = *(int *)(*(int *)(iVar4 + 8) + local_54 * 4);
            if (param_2 != iVar5) {
              FUN_00619564(iVar5,0);
            }
            if (0 < *(int *)(iVar5 + 0xc)) {
              local_58 = 0;
              do {
                iVar6 = *(int *)(*(int *)(iVar5 + 8) + local_58 * 4);
                if (param_2 != iVar6) {
                  FUN_00619564(iVar6,0);
                }
                if (0 < *(int *)(iVar6 + 0xc)) {
                  local_28 = 0;
                  do {
                    iVar7 = *(int *)(*(int *)(iVar6 + 8) + local_28 * 4);
                    if (param_2 != iVar7) {
                      FUN_00619564(iVar7,0);
                    }
                    if (0 < *(int *)(iVar7 + 0xc)) {
                      local_20 = 0;
                      do {
                        iVar8 = *(int *)(*(int *)(iVar7 + 8) + local_20 * 4);
                        if (param_2 != iVar8) {
                          FUN_00619564(iVar8,0);
                        }
                        if (0 < *(int *)(iVar8 + 0xc)) {
                          iVar9 = 0;
                          do {
                            FUN_006197c8(*(undefined4 *)(*(int *)(iVar8 + 8) + iVar9 * 4),param_2);
                            iVar9 = iVar9 + 1;
                          } while (iVar9 < *(int *)(iVar8 + 0xc));
                        }
                        local_20 = local_20 + 1;
                      } while (local_20 < *(int *)(iVar7 + 0xc));
                    }
                    local_28 = local_28 + 1;
                  } while (local_28 < *(int *)(iVar6 + 0xc));
                }
                local_58 = local_58 + 1;
              } while (local_58 < *(int *)(iVar5 + 0xc));
            }
          }
        }
      }
    }
  }
  return;
}


