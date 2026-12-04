/* FUN_005a4f68 @ 005a4f68  depth=1 */

undefined4 FUN_005a4f68(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Size;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  
  piVar7 = param_2;
  for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)piVar7 = 0;
    piVar7 = (int *)((int)piVar7 + 1);
  }
  iVar5 = FUN_005a4240(param_1,0x18);
  if (iVar5 == 0x564342) {
    iVar5 = FUN_005a4240(param_1,0x10);
    *param_2 = iVar5;
    iVar5 = FUN_005a4240(param_1,0x18);
    param_2[1] = iVar5;
    if (iVar5 != -1) {
      iVar5 = FUN_005a4240(param_1,1);
      if (iVar5 == 0) {
        pvVar2 = malloc(param_2[1] << 2);
        param_2[2] = (int)pvVar2;
        iVar5 = FUN_005a4240(param_1,1);
        if (iVar5 == 0) {
          if (0 < param_2[1]) {
            iVar5 = 0;
            do {
              iVar8 = FUN_005a4240(param_1,5);
              if (iVar8 == -1) goto LAB_005a509c;
              *(int *)(param_2[2] + iVar5 * 4) = iVar8 + 1;
              iVar5 = iVar5 + 1;
            } while (iVar5 < param_2[1]);
          }
        }
        else if (0 < param_2[1]) {
          iVar8 = 0;
          iVar5 = 0;
          do {
            iVar3 = FUN_005a4240(param_1,1);
            if (iVar3 == 0) {
              *(undefined4 *)(param_2[2] + iVar8) = 0;
            }
            else {
              iVar3 = FUN_005a4240(param_1,5);
              if (iVar3 == -1) goto LAB_005a509c;
              *(int *)(param_2[2] + iVar8) = iVar3 + 1;
            }
            iVar5 = iVar5 + 1;
            iVar8 = iVar8 + 4;
          } while (iVar5 < param_2[1]);
        }
      }
      else {
        if (iVar5 != 1) {
          return 0xffffffff;
        }
        iVar8 = FUN_005a4240(param_1,5);
        iVar5 = param_2[1];
        pvVar2 = malloc(iVar5 * 4);
        param_2[2] = (int)pvVar2;
        if (0 < iVar5) {
          iVar3 = 0;
          do {
            iVar8 = iVar8 + 1;
            uVar4 = FUN_005ad3a4(iVar5 - iVar3);
            iVar5 = FUN_005a4240(param_1,uVar4);
            if (iVar5 == -1) goto LAB_005a509c;
            if (0 < iVar5) {
              if (param_2[1] <= iVar3) break;
              iVar1 = param_2[2];
              iVar6 = 0;
              while( true ) {
                *(int *)(iVar1 + iVar3 * 4) = iVar8;
                iVar6 = iVar6 + 1;
                iVar3 = iVar3 + 1;
                if (iVar5 <= iVar6) break;
                if (param_2[1] <= iVar3) goto LAB_005a5070;
              }
            }
            iVar5 = param_2[1];
          } while (iVar3 < iVar5);
        }
      }
LAB_005a5070:
      iVar5 = FUN_005a4240(param_1,4);
      param_2[3] = iVar5;
      if (iVar5 == 0) {
        return 0;
      }
      if ((-1 < iVar5) && (iVar5 < 3)) {
        iVar5 = FUN_005a4240(param_1,0x20);
        param_2[4] = iVar5;
        iVar5 = FUN_005a4240(param_1,0x20);
        param_2[5] = iVar5;
        iVar5 = FUN_005a4240(param_1,4);
        param_2[6] = iVar5 + 1;
        iVar5 = FUN_005a4240(param_1,1);
        param_2[7] = iVar5;
        if (param_2[3] == 1) {
          local_20 = FUN_005ad5d0(param_2);
          _Size = local_20 << 2;
        }
        else {
          if (param_2[3] != 2) {
            pvVar2 = malloc(0);
            param_2[8] = (int)pvVar2;
            return 0;
          }
          local_20 = *param_2 * param_2[1];
          _Size = local_20 * 4;
        }
        pvVar2 = malloc(_Size);
        param_2[8] = (int)pvVar2;
        if (local_20 < 1) {
          if (local_20 == 0) {
            return 0;
          }
        }
        else {
          iVar5 = 0;
          while( true ) {
            uVar4 = FUN_005a4240(param_1,param_2[6]);
            *(undefined4 *)((int)pvVar2 + iVar5 * 4) = uVar4;
            iVar5 = iVar5 + 1;
            if (local_20 <= iVar5) break;
            pvVar2 = (void *)param_2[8];
          }
        }
        if (*(int *)(param_2[8] + -4 + local_20 * 4) != -1) {
          return 0;
        }
      }
    }
  }
LAB_005a509c:
  FUN_005ade0c(param_2);
  return 0xffffffff;
}


