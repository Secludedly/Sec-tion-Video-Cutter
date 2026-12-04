/* FUN_00545408 @ 00545408  depth=2 */

void FUN_00545408(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int in_ECX;
  uint *in_EDX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  *in_EDX = *in_EDX & 0xfffffeff;
  if ((in_ECX != 0) && (in_EAX != 0)) {
    iVar1 = in_ECX - (uint)(0 < in_ECX);
    local_44 = in_EAX;
    do {
      local_34 = *(int *)(local_44 + 4);
      *(uint *)(local_44 + 0x20) = *(uint *)(local_44 + 0x20) & 0xfffffeff;
      if ((iVar1 != 0) && (local_34 != 0)) {
        iVar3 = iVar1 - (uint)(0 < iVar1);
        do {
          local_3c = *(int *)(local_34 + 4);
          *(uint *)(local_34 + 0x20) = *(uint *)(local_34 + 0x20) & 0xfffffeff;
          if ((iVar3 != 0) && (local_3c != 0)) {
            iVar4 = iVar3 - (uint)(0 < iVar3);
            do {
              local_40 = *(int *)(local_3c + 4);
              *(uint *)(local_3c + 0x20) = *(uint *)(local_3c + 0x20) & 0xfffffeff;
              if ((iVar4 != 0) && (local_40 != 0)) {
                iVar5 = iVar4 - (uint)(0 < iVar4);
                do {
                  local_38 = *(int *)(local_40 + 4);
                  *(uint *)(local_40 + 0x20) = *(uint *)(local_40 + 0x20) & 0xfffffeff;
                  if ((iVar5 != 0) && (local_38 != 0)) {
                    iVar6 = iVar5 - (uint)(0 < iVar5);
                    do {
                      local_2c = *(int *)(local_38 + 4);
                      *(uint *)(local_38 + 0x20) = *(uint *)(local_38 + 0x20) & 0xfffffeff;
                      if ((iVar6 != 0) && (local_2c != 0)) {
                        iVar7 = iVar6 - (uint)(0 < iVar6);
                        do {
                          local_24 = *(int *)(local_2c + 4);
                          *(uint *)(local_2c + 0x20) = *(uint *)(local_2c + 0x20) & 0xfffffeff;
                          if ((iVar7 != 0) && (local_24 != 0)) {
                            if (iVar7 < 1) {
                              local_28 = iVar7;
                            }
                            else {
                              local_28 = iVar7 + -1;
                            }
                            do {
                              iVar8 = *(int *)(local_24 + 4);
                              *(uint *)(local_24 + 0x20) = *(uint *)(local_24 + 0x20) & 0xfffffeff;
                              if ((local_28 != 0) && (iVar8 != 0)) {
                                if (local_28 < 1) {
                                  local_20 = local_28;
                                }
                                else {
                                  local_20 = local_28 + -1;
                                }
                                do {
                                  iVar2 = *(int *)(iVar8 + 4);
                                  *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) & 0xfffffeff;
                                  if (local_20 != 0) {
                                    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
                                      FUN_00545408();
                                    }
                                  }
                                  iVar8 = *(int *)(iVar8 + 8);
                                } while (iVar8 != 0);
                              }
                              local_24 = *(int *)(local_24 + 8);
                            } while (local_24 != 0);
                          }
                          local_2c = *(int *)(local_2c + 8);
                        } while (local_2c != 0);
                      }
                      local_38 = *(int *)(local_38 + 8);
                    } while (local_38 != 0);
                  }
                  local_40 = *(int *)(local_40 + 8);
                } while (local_40 != 0);
              }
              local_3c = *(int *)(local_3c + 8);
            } while (local_3c != 0);
          }
          local_34 = *(int *)(local_34 + 8);
        } while (local_34 != 0);
      }
      local_44 = *(int *)(local_44 + 8);
    } while (local_44 != 0);
  }
  return;
}


