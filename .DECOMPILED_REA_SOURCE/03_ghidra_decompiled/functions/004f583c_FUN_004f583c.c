/* FUN_004f583c @ 004f583c  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f583c(undefined1 *param_1,size_t param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 *_Memory;
  int iVar2;
  size_t sVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  
  _Memory = malloc(param_2);
  puVar9 = _Memory;
  for (sVar3 = param_2; sVar3 != 0; sVar3 = sVar3 - 1) {
    *puVar9 = *param_1;
    param_1 = param_1 + 1;
    puVar9 = puVar9 + 1;
  }
  if ((-1 < (int)param_2) && (param_2 != 0)) {
    iVar2 = 0;
    iVar7 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        if (iVar7 == 2) {
          pbVar5 = _Memory + iVar2;
          bVar6 = *pbVar5;
          if (bVar6 < 3) goto LAB_004f5925;
          if (bVar6 == 3) {
            if (iVar2 < (int)(param_2 - 1)) {
              if (3 < (byte)_Memory[iVar2 + 1]) goto LAB_004f5925;
            }
            else if (iVar2 == param_2 - 1) goto LAB_004f5925;
            iVar2 = iVar2 + 1;
            pbVar5 = _Memory + iVar2;
            bVar6 = *pbVar5;
            iVar7 = 0;
          }
        }
        else {
          pbVar5 = _Memory + iVar2;
          bVar6 = *pbVar5;
        }
        _Memory[iVar4] = bVar6;
        if (*pbVar5 != 0) break;
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 1;
        if ((int)param_2 <= iVar2) goto LAB_004f5925;
      }
      iVar7 = 0;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_2);
  }
LAB_004f5925:
  FUN_004edf54();
  free(_Memory);
  uVar1 = DAT_0214e700;
  if (*(int *)(DAT_0214e844 + 0xe0) == 0) {
    param_3[4] = DAT_0214e70c;
    param_3[6] = uVar1;
    if ((float)param_3[5] < 0.001) {
      param_3[5] = 0x3d23d70a;
    }
    DAT_0214e9c4 = DAT_0214e9c4 + 1;
    return 1;
  }
  if (DAT_0214e9b0 == 0) {
    DAT_0214e9a0 = *param_3;
    DAT_0214e9a4 = param_3[1];
    _DAT_0214e9a8 = param_3[2];
    _DAT_0214e9ac = param_3[3];
    DAT_0214e9b0 = DAT_0214e70c;
    _DAT_0214e9b8 = DAT_0214e700;
    _DAT_0214e9bc = param_3[7];
    _DAT_0214e9b4 = (float)param_3[5];
    return 0;
  }
  if (DAT_0214e708 != 0) {
    puts("avc_find_frame : previous second field lost");
    puVar8 = &DAT_0214e9a0;
    puVar10 = param_3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    DAT_0214e9c4 = DAT_0214e9c4 + 1;
    DAT_0214e9a0 = *param_3;
    DAT_0214e9a4 = param_3[1];
    _DAT_0214e9a8 = param_3[2];
    _DAT_0214e9ac = param_3[3];
    DAT_0214e9b0 = DAT_0214e70c;
    _DAT_0214e9b8 = uVar1;
    _DAT_0214e9bc = param_3[7];
    _DAT_0214e9b4 = (float)param_3[5];
    return 1;
  }
  _DAT_0214e9b4 = _DAT_0214e9b4 + (float)param_3[5];
  if (_DAT_0214e9b4 < 0.001) {
    _DAT_0214e9b4 = 0.04;
  }
  puVar8 = &DAT_0214e9a0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_3 = *puVar8;
    puVar8 = puVar8 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}


