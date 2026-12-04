/* FUN_005467ec @ 005467ec  depth=1 */

int * FUN_005467ec(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_20;
  
  local_20 = (int *)param_1[1];
  iVar2 = FUN_00545688();
  if (iVar2 == 0) {
    iVar2 = param_1[3];
    if (iVar2 == 0) {
      iVar2 = param_1[2];
      if (iVar2 == 0) {
        if (*param_1 != 0) {
          *(undefined4 *)(*param_1 + 4) = 0;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        if (*param_1 != 0) {
          *(int *)(*param_1 + 4) = iVar2;
        }
      }
    }
    else if (param_1[2] == 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    else {
      *(int *)(iVar2 + 8) = param_1[2];
      *(int *)(param_1[2] + 0xc) = iVar2;
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_00545868(param_1,1);
    param_1 = (int *)0x0;
  }
  else if (local_20 != (int *)0x0) {
    piVar4 = local_20;
    do {
      piVar1 = (int *)piVar4[2];
      iVar2 = piVar4[1];
      if (piVar4[7] == -1) {
        for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
          iVar3 = FUN_00545688();
          if (iVar3 != 0) goto joined_r0x0054681e;
        }
        iVar2 = piVar4[3];
        if (iVar2 == 0) {
          if (piVar1 == (int *)0x0) {
            if (*piVar4 != 0) {
              *(undefined4 *)(*piVar4 + 4) = 0;
            }
          }
          else {
            piVar1[3] = 0;
            if (*piVar4 != 0) {
              *(int **)(*piVar4 + 4) = piVar1;
            }
          }
        }
        else if (piVar1 == (int *)0x0) {
          *(undefined4 *)(iVar2 + 8) = 0;
        }
        else {
          *(int **)(iVar2 + 8) = piVar1;
          *(int *)(piVar4[2] + 0xc) = iVar2;
        }
        *piVar4 = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        FUN_00545868(piVar4,1);
        if (piVar4 == local_20) {
          local_20 = piVar1;
        }
      }
joined_r0x0054681e:
      if (piVar1 == (int *)0x0) {
        if (local_20 == (int *)0x0) {
          return param_1;
        }
        while( true ) {
          piVar4 = (int *)local_20[2];
          FUN_005467ec(local_20);
          if (piVar4 == (int *)0x0) break;
          local_20 = piVar4;
        }
        return param_1;
      }
      piVar4 = piVar1;
    } while( true );
  }
  return param_1;
}


