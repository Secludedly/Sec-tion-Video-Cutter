/* FUN_00545688 @ 00545688  depth=2 */

undefined4 FUN_00545688(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_EAX;
  undefined4 uVar8;
  int iVar9;
  int in_EDX;
  int local_34;
  int local_24;
  
  uVar8 = 1;
  if (in_EDX == -1) {
    uVar8 = 0;
    local_34 = in_EAX;
    if (in_EAX != 0) {
      do {
        iVar1 = *(int *)(local_34 + 4);
        if (*(int *)(local_34 + 0x1c) != -1) {
          return 1;
        }
        for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          iVar2 = *(int *)(iVar1 + 4);
          if (*(int *)(iVar1 + 0x1c) != -1) {
            return 1;
          }
          for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
            iVar3 = *(int *)(iVar2 + 4);
            if (*(int *)(iVar2 + 0x1c) != -1) {
              return 1;
            }
            for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
              local_24 = *(int *)(iVar3 + 4);
              if (*(int *)(iVar3 + 0x1c) != -1) {
                return 1;
              }
              if (local_24 != 0) {
                do {
                  iVar4 = *(int *)(local_24 + 4);
                  if (*(int *)(local_24 + 0x1c) != -1) {
                    return 1;
                  }
                  if (iVar4 != 0) {
                    iVar5 = *(int *)(iVar4 + 4);
                    iVar6 = *(int *)(iVar4 + 0x1c);
                    while( true ) {
                      if (iVar6 != -1) {
                        return 1;
                      }
                      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
                        iVar6 = *(int *)(iVar5 + 4);
                        if (*(int *)(iVar5 + 0x1c) != -1) {
                          return 1;
                        }
                        for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
                          iVar7 = *(int *)(iVar6 + 4);
                          if (*(int *)(iVar6 + 0x1c) != -1) {
                            return 1;
                          }
                          for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
                            iVar9 = FUN_00545688();
                            if (iVar9 != 0) {
                              return 1;
                            }
                          }
                        }
                      }
                      iVar4 = *(int *)(iVar4 + 8);
                      if (iVar4 == 0) break;
                      iVar5 = *(int *)(iVar4 + 4);
                      iVar6 = *(int *)(iVar4 + 0x1c);
                    }
                  }
                  local_24 = *(int *)(local_24 + 8);
                } while (local_24 != 0);
              }
            }
          }
        }
        local_34 = *(int *)(local_34 + 8);
      } while (local_34 != 0);
      uVar8 = 0;
    }
  }
  return uVar8;
}


