/* FUN_0053428c @ 0053428c  depth=2 */

int FUN_0053428c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_30;
  undefined4 *local_20 [4];
  
  if (param_3 == 3) {
    iVar2 = FUN_00534190(param_4,param_5);
    if (iVar2 != -2) {
      return iVar2;
    }
    iVar2 = FUN_00534190(local_20,param_5);
    puVar1 = local_20[0];
    if (iVar2 < 1) {
      return iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = local_20[0][2];
      local_30 = calloc(1,*(size_t *)(iVar2 + 8));
      iVar2 = (**(code **)(iVar2 + 0x10))(puVar1,*puVar1,param_4,local_30,0);
      if (0 < iVar2) {
        iVar2 = FUN_00534190(local_30,param_5);
        if (*(code **)(local_20[0][2] + 0x24) != (code *)0x0) {
          (**(code **)(local_20[0][2] + 0x24))(local_30);
        }
      }
      goto LAB_00534460;
    }
  }
  else {
    if (param_3 != 6) {
      if (param_3 != 1) {
        iVar2 = FUN_00534190(param_4,param_5);
        return iVar2;
      }
      iVar2 = FUN_00534190(param_4,param_5);
      if (-1 < iVar2) {
        return iVar2;
      }
    }
    iVar2 = FUN_00534190(param_4,param_5);
    if (iVar2 != -2) {
      return iVar2;
    }
    iVar2 = FUN_00534190(local_20,param_5);
    if (iVar2 < 1) {
      return iVar2;
    }
    local_30 = calloc(1,*(size_t *)(local_20[0][2] + 8));
    iVar2 = FUN_00534190(local_30,param_5);
    if (iVar2 < 1) {
LAB_00534460:
      free(local_30);
      return iVar2;
    }
    if (param_4 != (int *)0x0) {
      if (*(code **)(local_20[0][2] + 0x14) == (code *)0x0) {
        free(local_30);
      }
      else {
        iVar2 = (**(code **)(local_20[0][2] + 0x14))(local_20[0],local_30);
        free(local_30);
        if (iVar2 != -1) {
          *param_4 = iVar2;
          return 1;
        }
      }
      *param_4 = 0;
      return 0;
    }
  }
  return 0;
}


