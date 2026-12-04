/* FUN_0074367c @ 0074367c  depth=2 */

undefined4 FUN_0074367c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_30;
  int local_2c;
  
  iVar2 = *(int *)(param_1 + 300);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x118)) {
      iVar4 = 0;
      iVar1 = 0;
      while( true ) {
        FUN_012fe524(iVar2 + 0xc + iVar4);
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + 0x14;
        if (*(int *)(param_1 + 0x118) <= iVar1) break;
        iVar2 = *(int *)(param_1 + 300);
      }
    }
    FUN_012fe524(param_1 + 300);
  }
  iVar2 = *(int *)(param_1 + 0x128);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x124);
    if (0 < iVar1) {
      local_30 = 0;
      local_2c = 0;
      while( true ) {
        iVar2 = iVar2 + local_30;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x10) != 0) {
            iVar1 = iVar2;
            do {
              iVar4 = *(int *)(iVar1 + 0x18);
              if (0 < iVar4) {
                iVar3 = iVar4 * 4;
                iVar5 = 0;
                do {
                  FUN_012fe524(iVar5 * 4 + *(int *)(iVar1 + 0x24));
                  if (*(int *)(iVar2 + 0xc) != 0) {
                    *(undefined4 *)(*(int *)(iVar1 + 0x24) + iVar3) = 0;
                  }
                  iVar5 = iVar5 + 1;
                  iVar3 = iVar3 + 4;
                } while (iVar5 < iVar4);
              }
              iVar1 = iVar1 + 0x14;
            } while (iVar1 != iVar2 + 0x28);
            puVar6 = *(undefined1 **)(iVar2 + 0x24);
            for (iVar1 = *(int *)(iVar2 + 0x18) * 4 *
                         ((-(uint)(*(int *)(iVar2 + 0xc) == 0) & 0xfffffffe) + 3); iVar1 != 0;
                iVar1 = iVar1 + -1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
            puVar6 = *(undefined1 **)(iVar2 + 0x38);
            for (iVar1 = *(int *)(iVar2 + 0x2c) * 4 *
                         ((-(uint)(*(int *)(iVar2 + 0xc) == 0) & 0xfffffffe) + 3); iVar1 != 0;
                iVar1 = iVar1 + -1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
            puVar6 = *(undefined1 **)(iVar2 + 0x4c);
            for (iVar1 = *(int *)(iVar2 + 0x40) * 4 *
                         ((-(uint)(*(int *)(iVar2 + 0xc) == 0) & 0xfffffffe) + 3); iVar1 != 0;
                iVar1 = iVar1 + -1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
            puVar6 = *(undefined1 **)(iVar2 + 0x60);
            for (iVar1 = *(int *)(iVar2 + 0x54) * 4 *
                         ((-(uint)(*(int *)(iVar2 + 0xc) == 0) & 0xfffffffe) + 3); iVar1 != 0;
                iVar1 = iVar1 + -1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          FUN_012fe524(iVar2 + 0x24);
          *(undefined4 *)(iVar2 + 0x28) = 0;
          FUN_012fe524(iVar2 + 0x38);
          *(undefined4 *)(iVar2 + 0x3c) = 0;
          FUN_012fe524(iVar2 + 0x4c);
          *(undefined4 *)(iVar2 + 0x50) = 0;
          FUN_012fe524(iVar2 + 0x60);
          *(undefined4 *)(iVar2 + 100) = 0;
          iVar1 = *(int *)(param_1 + 0x124);
        }
        local_2c = local_2c + 1;
        local_30 = local_30 + 0x68;
        if (iVar1 <= local_2c) break;
        iVar2 = *(int *)(param_1 + 0x128);
      }
    }
    FUN_012fe524(param_1 + 0x128);
  }
  FUN_012fe524(param_1 + 0x926c);
  return 0;
}


