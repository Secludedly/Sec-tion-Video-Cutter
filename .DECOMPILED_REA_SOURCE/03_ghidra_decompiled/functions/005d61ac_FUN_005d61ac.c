/* FUN_005d61ac @ 005d61ac  depth=1 */

void FUN_005d61ac(int param_1,int param_2,undefined1 *param_3,size_t param_4)

{
  int *piVar1;
  size_t *psVar2;
  undefined1 *puVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 * 8;
  iVar6 = iVar5;
  if ((&DAT_028097c0)[param_2 * 0x50] != param_1) {
    if ((&DAT_028097c0)[param_2 * 0x50] == -1) {
      return;
    }
    iVar6 = iVar5 + 1;
    if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
      if ((&DAT_028097c0)[iVar6 * 10] == -1) {
        return;
      }
      iVar6 = iVar5 + 2;
      if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
        if ((&DAT_028097c0)[iVar6 * 10] == -1) {
          return;
        }
        iVar6 = iVar5 + 3;
        if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
          if ((&DAT_028097c0)[iVar6 * 10] == -1) {
            return;
          }
          iVar6 = iVar5 + 4;
          if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
            if ((&DAT_028097c0)[iVar6 * 10] == -1) {
              return;
            }
            iVar6 = iVar5 + 5;
            if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
              if ((&DAT_028097c0)[iVar6 * 10] == -1) {
                return;
              }
              iVar6 = iVar5 + 6;
              if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
                if ((&DAT_028097c0)[iVar6 * 10] == -1) {
                  return;
                }
                iVar6 = iVar5 + 7;
                if ((&DAT_028097c0)[iVar6 * 10] != param_1) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  psVar2 = malloc(0xc);
  psVar2[2] = 0;
  *psVar2 = param_4;
  puVar3 = malloc(param_4);
  psVar2[1] = (size_t)puVar3;
  for (sVar4 = param_4; sVar4 != 0; sVar4 = sVar4 - 1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar5 = iVar6 * 0x28;
  if ((&DAT_028097e0)[iVar6 * 10] == 0) {
    (&DAT_028097e0)[iVar6 * 10] = psVar2;
    *(size_t **)(&DAT_028097e4 + iVar5) = psVar2;
  }
  else {
    *(size_t **)(*(int *)(&DAT_028097e4 + iVar5) + 8) = psVar2;
    *(size_t **)(&DAT_028097e4 + iVar5) = psVar2;
  }
  piVar1 = (int *)((int)&DAT_028097c5 + iVar6 * 0x28 + 3);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)((int)&DAT_028097c9 + iVar6 * 0x28 + 3);
  *piVar1 = *piVar1 + param_4;
  return;
}


